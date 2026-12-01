#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KHIIGNNHIPB;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_GIFCMDGAKFA_AJFJHGINIPF_OFFSET UNITYSDK_OFFSET(0x13ABC340)
#define BGMLGNCIHOA_GIFCMDGAKFA_MFJHNGDEFDG_OFFSET UNITYSDK_OFFSET(0x13ABC2D0)
#define BGMLGNCIHOA_GIFCMDGAKFA__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABC2C0)

inline static constexpr unsigned int BGMLGNCIHOA_GIFCMDGAKFA_TypeDefinitionIndex = 79303;

class BGMLGNCIHOA_GIFCMDGAKFA : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* HCJBPBDEPJK; // 0x10
	::System::Action_1<::KHIIGNNHIPB*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GIFCMDGAKFA__CTOR_OFFSET))(this);
	}

	::System::Void MFJHNGDEFDG(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GIFCMDGAKFA_MFJHNGDEFDG_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AJFJHGINIPF(::CAJPOMFEFDH* OPPAIMLCHJA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_GIFCMDGAKFA_AJFJHGINIPF_OFFSET))(this, OPPAIMLCHJA);
	}
};
