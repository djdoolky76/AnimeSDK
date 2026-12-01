#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLGPJJFNMKG;
class MLIFNKDOGEM;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MLIFNKDOGEM_NNCFFNFEHBJ_ABBCHDLIPKJ_OFFSET UNITYSDK_OFFSET(0x13609020)
#define MLIFNKDOGEM_NNCFFNFEHBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13609010)

inline static constexpr unsigned int MLIFNKDOGEM_NNCFFNFEHBJ_TypeDefinitionIndex = 81455;

class MLIFNKDOGEM_NNCFFNFEHBJ : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BLGPJJFNMKG*>* OANPBPKHGKK; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::Action* MFMEIHEEHAM; // 0x28
	::MLIFNKDOGEM* FNBOEMNMCMG; // 0x30
	::System::Int32 MGGHKAJDFAN; // 0x38
	::System::Int32 MOPHIIKKOKC; // 0x3C
	::System::Boolean NDHIOAMFAFK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIFNKDOGEM_NNCFFNFEHBJ__CTOR_OFFSET))(this);
	}

	::System::Void ABBCHDLIPKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIFNKDOGEM_NNCFFNFEHBJ_ABBCHDLIPKJ_OFFSET))(this);
	}
};
