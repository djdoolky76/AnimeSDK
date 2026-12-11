#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ConditionInfoBase; }

#define A86E16CEC5972C2F_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xADF84F0)
#define A86E16CEC5972C2F_A61394DAD042B2F5_OFFSET UNITYSDK_OFFSET(0xADF8490)
#define A86E16CEC5972C2F_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xADF8730)
#define A86E16CEC5972C2F_A7B8ADA7121DD83E_OFFSET UNITYSDK_OFFSET(0xADF8000)
#define A86E16CEC5972C2F_A7EEECEFE00F2148_OFFSET UNITYSDK_OFFSET(0xADF8480)
#define A86E16CEC5972C2F_E6F798E4DF6544D4_OFFSET UNITYSDK_OFFSET(0xADF8220)
#define A86E16CEC5972C2F_F4D9744DD716D8EC_OFFSET UNITYSDK_OFFSET(0xADF85E0)
#define A86E16CEC5972C2F_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xADF8820)
#define A86E16CEC5972C2F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xADF8100)
#define A86E16CEC5972C2F_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xADF8650)
#define A86E16CEC5972C2F__CTOR_OFFSET UNITYSDK_OFFSET(0xADF84E0)

inline static constexpr unsigned int A86E16CEC5972C2F_TypeDefinitionIndex = 5270;

class A86E16CEC5972C2F : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*>* F3393D3324E24A03; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F__CTOR_OFFSET))(this);
	}

	::System::Boolean A7B8ADA7121DD83E(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ConditionInfoBase*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*&))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_A7B8ADA7121DD83E_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067);
	}

	::System::Void F9F7B2FD87445509(::System::Boolean BC74F668F184EA1C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_F9F7B2FD87445509_OFFSET))(this, BC74F668F184EA1C);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*>* A7EEECEFE00F2148()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_A7EEECEFE00F2148_OFFSET))(this);
	}

	::miHoYo::HYG::ConditionInfoBase* A61394DAD042B2F5(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::ConditionInfoBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_A61394DAD042B2F5_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void A2A07009606FEC3C(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ConditionInfoBase* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_A2A07009606FEC3C_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067);
	}

	::System::Void F4D9744DD716D8EC(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ConditionInfoBase* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ConditionInfoBase*))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_F4D9744DD716D8EC_OFFSET))(this, FACD45542242DFC4, E195662459BB85EA);
	}

	::System::Boolean FC786C1502893C33(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_FC786C1502893C33_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean A63EBBE2AF894E37(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_A63EBBE2AF894E37_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E6F798E4DF6544D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A86E16CEC5972C2F_E6F798E4DF6544D4_OFFSET))(this);
	}
};
