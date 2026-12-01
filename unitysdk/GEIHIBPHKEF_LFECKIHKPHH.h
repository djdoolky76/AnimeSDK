#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_LFECKIHKPHH_NFIEEHANJJL_OFFSET UNITYSDK_OFFSET(0x151DF950)
#define GEIHIBPHKEF_LFECKIHKPHH_OMMBEHELAFC_OFFSET UNITYSDK_OFFSET(0x151DF940)
#define GEIHIBPHKEF_LFECKIHKPHH__CTOR_OFFSET UNITYSDK_OFFSET(0x151DF930)

inline static constexpr unsigned int GEIHIBPHKEF_LFECKIHKPHH_TypeDefinitionIndex = 62506;

class GEIHIBPHKEF_LFECKIHKPHH : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LFECKIHKPHH__CTOR_OFFSET))(this);
	}

	::System::Void OMMBEHELAFC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LFECKIHKPHH_OMMBEHELAFC_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NFIEEHANJJL(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_LFECKIHKPHH_NFIEEHANJJL_OFFSET))(this, MKNHOOEHMHI);
	}
};
