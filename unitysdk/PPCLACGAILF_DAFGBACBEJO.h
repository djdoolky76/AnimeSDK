#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;
class PPCLACGAILF;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PPCLACGAILF_DAFGBACBEJO_LBHDEKBPGPB_OFFSET UNITYSDK_OFFSET(0x1804FB70)
#define PPCLACGAILF_DAFGBACBEJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1804FB60)

inline static constexpr unsigned int PPCLACGAILF_DAFGBACBEJO_TypeDefinitionIndex = 42254;

class PPCLACGAILF_DAFGBACBEJO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::List_1<::KJMBDHPAJPN*>* BINDIFAOBEL; // 0x18
	::PPCLACGAILF* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_DAFGBACBEJO__CTOR_OFFSET))(this);
	}

	::System::Void LBHDEKBPGPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCLACGAILF_DAFGBACBEJO_LBHDEKBPGPB_OFFSET))(this);
	}
};
