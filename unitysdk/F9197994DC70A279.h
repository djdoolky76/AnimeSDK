#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F995E0BAC3F5E867.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKRuntimeFeature.h"

class A89FE196802D7A89;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class HYGIKOffset; }
namespace miHoYo::HYG::DOAnimation { class IKOffsetComponent; }

#define F9197994DC70A279_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xB5C7A90)
#define F9197994DC70A279_AD8EBE335726A9AC_OFFSET UNITYSDK_OFFSET(0xB5C7C00)
#define F9197994DC70A279_AD91582FDEA9D0A7_OFFSET UNITYSDK_OFFSET(0xB5C78B0)
#define F9197994DC70A279_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xB5C7A80)
#define F9197994DC70A279_E49DC49D72D8CDE2_OFFSET UNITYSDK_OFFSET(0xB5C7A70)
#define F9197994DC70A279_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB5C7740)
#define F9197994DC70A279__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C76F0)

inline static constexpr unsigned int F9197994DC70A279_TypeDefinitionIndex = 8077;

class F9197994DC70A279 : public ::F995E0BAC3F5E867
{
public:
	::miHoYo::HYG::DOAnimation::IKOffsetComponent* FD0F61E6D9B80441; // 0x20

	::System::Void _ctor(::A89FE196802D7A89* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + F9197994DC70A279__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::IKRuntimeFeature E49DC49D72D8CDE2()
	{
		return ((::miHoYo::HYG::DOAnimation::IKRuntimeFeature(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_E49DC49D72D8CDE2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HYGIKOffset*>* AD91582FDEA9D0A7()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::HYGIKOffset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_AD91582FDEA9D0A7_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_A61A16FD006D3180_OFFSET))(this);
	}

	::System::Void AD8EBE335726A9AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9197994DC70A279_AD8EBE335726A9AC_OFFSET))(this);
	}
};
