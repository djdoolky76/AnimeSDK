#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E6153ADC4DF6AF2C.h"

class F31BA8CA069D052E_F55B44D538614080;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F31BA8CA069D052E_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAA30C40)
#define F31BA8CA069D052E_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAA30C30)
#define F31BA8CA069D052E__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA30BE0)
#define F31BA8CA069D052E__CTOR_OFFSET UNITYSDK_OFFSET(0xAA30D50)

inline static constexpr unsigned int F31BA8CA069D052E_TypeDefinitionIndex = 3794;

class F31BA8CA069D052E : public ::E6153ADC4DF6AF2C
{
public:
	static ::F31BA8CA069D052E_F55B44D538614080** StaticGet_FABAFC84CD9B73B0()
	{
		return (::F31BA8CA069D052E_F55B44D538614080**)Il2CppClass::FromTypeDefinitionIndex(F31BA8CA069D052E_TypeDefinitionIndex)->GetStaticField(0x95C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F31BA8CA069D052E__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F31BA8CA069D052E__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F31BA8CA069D052E_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F31BA8CA069D052E_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
