#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class AnchorGroup; }

#define A5423CB6D026DC0F_E94400D7AB1C8C0F_E1029C84248A561A_OFFSET UNITYSDK_OFFSET(0x9C86E70)
#define A5423CB6D026DC0F_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C86E20)
#define A5423CB6D026DC0F_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9C86E60)

inline static constexpr unsigned int A5423CB6D026DC0F_E94400D7AB1C8C0F_TypeDefinitionIndex = 22680;

class A5423CB6D026DC0F_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::AnchorGroup*>** StaticGet_FD6DBBBCA1CC7BA5()
	{
		return (::System::Comparison_1<::miHoYo::HYG::AnchorGroup*>**)Il2CppClass::FromTypeDefinitionIndex(A5423CB6D026DC0F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9030, 2);
	}
	static ::A5423CB6D026DC0F_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A5423CB6D026DC0F_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A5423CB6D026DC0F_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9038, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5423CB6D026DC0F_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5423CB6D026DC0F_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 E1029C84248A561A(::miHoYo::HYG::AnchorGroup* BF834F5665C88EA2, ::miHoYo::HYG::AnchorGroup* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AnchorGroup*, ::miHoYo::HYG::AnchorGroup*))((::PBYTE)hIl2Cpp + A5423CB6D026DC0F_E94400D7AB1C8C0F_E1029C84248A561A_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
