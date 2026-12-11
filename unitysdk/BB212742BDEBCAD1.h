#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F9297B2F3296E73A.h"
#include "unitysdk/EB601E5A90E3D18F.h"

class B6166E617AF5C78C;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ATL { class ATLState; }

#define BB212742BDEBCAD1_A409779CA7AF6111_OFFSET UNITYSDK_OFFSET(0xB56C230)
#define BB212742BDEBCAD1_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB56C0F0)
#define BB212742BDEBCAD1_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB56C680)
#define BB212742BDEBCAD1__CTOR_OFFSET UNITYSDK_OFFSET(0xB56C850)

inline static constexpr unsigned int BB212742BDEBCAD1_TypeDefinitionIndex = 7947;

class BB212742BDEBCAD1 : public ::F9297B2F3296E73A
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLState*>* B2D2ED6E909021AD; // 0x18

	::System::Void _ctor(::B6166E617AF5C78C* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + BB212742BDEBCAD1__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB212742BDEBCAD1_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A409779CA7AF6111(::EB601E5A90E3D18F BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EB601E5A90E3D18F))((::PBYTE)hIl2Cpp + BB212742BDEBCAD1_A409779CA7AF6111_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB212742BDEBCAD1_F86C5D467503C278_OFFSET))(this);
	}
};
