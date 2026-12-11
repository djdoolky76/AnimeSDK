#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B731A32526F5425E_E177D8F8768912A6;
namespace Proto { class SyncClientAuthorityEntityDeltaReq; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define B41737C117CCF050_B254941EC8AC16FC_OFFSET UNITYSDK_OFFSET(0xC317AD0)
#define B41737C117CCF050_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xC317530)
#define B41737C117CCF050_BAF83BA00E105E28_OFFSET UNITYSDK_OFFSET(0xC317890)
#define B41737C117CCF050_BBD339412340F89E_OFFSET UNITYSDK_OFFSET(0xC317870)
#define B41737C117CCF050_E965E48C7A8D6861_OFFSET UNITYSDK_OFFSET(0xC317860)
#define B41737C117CCF050_F179D4191B55A5DB_OFFSET UNITYSDK_OFFSET(0xC317880)
#define B41737C117CCF050_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC3178A0)
#define B41737C117CCF050__CCTOR_OFFSET UNITYSDK_OFFSET(0xC317A80)
#define B41737C117CCF050__CTOR_OFFSET UNITYSDK_OFFSET(0xC317790)

inline static constexpr unsigned int B41737C117CCF050_TypeDefinitionIndex = 12275;

class B41737C117CCF050 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::B41737C117CCF050*>** StaticGet_B90B27CBD5E1BA2C()
	{
		return (::System::Collections::Generic::Stack_1<::B41737C117CCF050*>**)Il2CppClass::FromTypeDefinitionIndex(B41737C117CCF050_TypeDefinitionIndex)->GetStaticField(0xF0D8, 2);
	}
	::Proto::SyncClientAuthorityEntityDeltaReq* EF664A27EBD1DBC1; // 0x10
	::B731A32526F5425E_E177D8F8768912A6* E26FECA1BBDE9137; // 0x18
	::miHoYo::HYG::RepSerializeContext* AEE2BA731741C230; // 0x20
	::miHoYo::HYG::RepSerializeContext* F4E74F18C586179A; // 0x28
	::miHoYo::HYG::RepSerializeContext* AFFC641FB5D9824C; // 0x30
	::System::Boolean EF6E20C2F3EE49DF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B41737C117CCF050__CCTOR_OFFSET))();
	}

	static ::B41737C117CCF050* BA1BA05618137D32(::Proto::SyncClientAuthorityEntityDeltaReq* E81EDDA2E9A67668)
	{
		return ((::B41737C117CCF050*(*)(::Proto::SyncClientAuthorityEntityDeltaReq*))((::PBYTE)hIl2Cpp + B41737C117CCF050_BA1BA05618137D32_OFFSET))(E81EDDA2E9A67668);
	}

	::miHoYo::HYG::RepSerializeContext* E965E48C7A8D6861()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_E965E48C7A8D6861_OFFSET))(this);
	}

	::Proto::SyncClientAuthorityEntityDeltaReq* BBD339412340F89E()
	{
		return ((::Proto::SyncClientAuthorityEntityDeltaReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_BBD339412340F89E_OFFSET))(this);
	}

	::miHoYo::HYG::RepSerializeContext* F179D4191B55A5DB()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_F179D4191B55A5DB_OFFSET))(this);
	}

	::miHoYo::HYG::RepSerializeContext* BAF83BA00E105E28()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_BAF83BA00E105E28_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_F1B304E66804104C_OFFSET))(this);
	}

	::B731A32526F5425E_E177D8F8768912A6* B254941EC8AC16FC()
	{
		return ((::B731A32526F5425E_E177D8F8768912A6*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41737C117CCF050_B254941EC8AC16FC_OFFSET))(this);
	}
};
