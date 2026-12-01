#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMHCBEILNCA;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define GEIHIBPHKEF_LPDNJHFNAOI_BGEGFMHBLMF_OFFSET UNITYSDK_OFFSET(0x168334B0)
#define GEIHIBPHKEF_LPDNJHFNAOI_FOMOOEIMJGH_OFFSET UNITYSDK_OFFSET(0x168334C0)
#define GEIHIBPHKEF_LPDNJHFNAOI__CTOR_OFFSET UNITYSDK_OFFSET(0x168334A0)

inline static constexpr unsigned int GEIHIBPHKEF_LPDNJHFNAOI_TypeDefinitionIndex = 62515;

class GEIHIBPHKEF_LPDNJHFNAOI : public ::System::Object
{
public:
	::System::Action_1<::AMHCBEILNCA*>* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LPDNJHFNAOI__CTOR_OFFSET))(this);
	}

	::System::Void BGEGFMHBLMF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LPDNJHFNAOI_BGEGFMHBLMF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FOMOOEIMJGH(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LPDNJHFNAOI_FOMOOEIMJGH_OFFSET))(this, MKNHOOEHMHI);
	}
};
