#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F9297B2F3296E73A.h"
#include "unitysdk/EB601E5A90E3D18F.h"
#include "unitysdk/EDABB4904D3FBF40.h"

class B6166E617AF5C78C;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ATL { class ATLState; }

#define FF22D3E7507597CA_A409779CA7AF6111_OFFSET UNITYSDK_OFFSET(0xC738270)
#define FF22D3E7507597CA_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC737DD0)
#define FF22D3E7507597CA_E08FE858D203526A_OFFSET UNITYSDK_OFFSET(0xC7380D0)
#define FF22D3E7507597CA_F272D6930B70FA53_OFFSET UNITYSDK_OFFSET(0xC7386C0)
#define FF22D3E7507597CA_F2CD180E4F8162C7_OFFSET UNITYSDK_OFFSET(0xC738920)
#define FF22D3E7507597CA_F4C22BEE7942C773_OFFSET UNITYSDK_OFFSET(0xC737CA0)
#define FF22D3E7507597CA_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC737F50)
#define FF22D3E7507597CA__CCTOR_OFFSET UNITYSDK_OFFSET(0xC738250)
#define FF22D3E7507597CA__CTOR_OFFSET UNITYSDK_OFFSET(0xC738B40)

inline static constexpr unsigned int FF22D3E7507597CA_TypeDefinitionIndex = 13998;

class FF22D3E7507597CA : public ::F9297B2F3296E73A
{
public:
	static ::System::Int32* StaticGet_AACF6D7143F0B990()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FF22D3E7507597CA_TypeDefinitionIndex)->GetStaticField(0x8B80, 1);
	}
	static ::System::Int32* StaticGet_F8D7361254885564()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FF22D3E7507597CA_TypeDefinitionIndex)->GetStaticField(0x8B84, 1);
	}
	::System::Collections::Generic::HashSet_1<::System::UInt64>* BB3104C46758F2C6; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLState*>* A28064295CEC0128; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF22D3E7507597CA__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::B6166E617AF5C78C* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + FF22D3E7507597CA__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Void F4C22BEE7942C773(::EB601E5A90E3D18F BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EB601E5A90E3D18F))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_F4C22BEE7942C773_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_F86C5D467503C278_OFFSET))(this);
	}

	::System::Boolean E08FE858D203526A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_E08FE858D203526A_OFFSET))(this);
	}

	::System::Void A409779CA7AF6111(::System::Boolean EE9ECEF18D063F3A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_A409779CA7AF6111_OFFSET))(this, EE9ECEF18D063F3A);
	}

	::System::Void F272D6930B70FA53(::EDABB4904D3FBF40 BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EDABB4904D3FBF40))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_F272D6930B70FA53_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F2CD180E4F8162C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF22D3E7507597CA_F2CD180E4F8162C7_OFFSET))(this);
	}
};
