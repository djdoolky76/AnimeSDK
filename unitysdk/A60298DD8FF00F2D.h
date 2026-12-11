#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E6153ADC4DF6AF2C.h"

class A60298DD8FF00F2D_E6895B5AF916C8DB;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A60298DD8FF00F2D_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCF70630)
#define A60298DD8FF00F2D_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCF705C0)
#define A60298DD8FF00F2D__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF705E0)
#define A60298DD8FF00F2D__CTOR_OFFSET UNITYSDK_OFFSET(0xCF705D0)

inline static constexpr unsigned int A60298DD8FF00F2D_TypeDefinitionIndex = 16957;

class A60298DD8FF00F2D : public ::E6153ADC4DF6AF2C
{
public:
	static ::A60298DD8FF00F2D_E6895B5AF916C8DB** StaticGet_FABAFC84CD9B73B0()
	{
		return (::A60298DD8FF00F2D_E6895B5AF916C8DB**)Il2CppClass::FromTypeDefinitionIndex(A60298DD8FF00F2D_TypeDefinitionIndex)->GetStaticField(0xCAE8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A60298DD8FF00F2D__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A60298DD8FF00F2D__CCTOR_OFFSET))();
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A60298DD8FF00F2D_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A60298DD8FF00F2D_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
