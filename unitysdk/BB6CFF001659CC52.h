#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class TargetGroupBase; }
namespace miHoYo::HYG::UI { class UIStateComponent_Animator; }

#define BB6CFF001659CC52_AFA1775FD266E7B5_1_OFFSET UNITYSDK_OFFSET(0xB385960)
#define BB6CFF001659CC52_F3B3C2C37B64CFAC_OFFSET UNITYSDK_OFFSET(0xB385390)
#define BB6CFF001659CC52__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3858E0)

inline static constexpr unsigned int BB6CFF001659CC52_TypeDefinitionIndex = 7282;

class BB6CFF001659CC52 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>** StaticGet_B2D2ED6E909021AD()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIStateComponent_Animator*>**)Il2CppClass::FromTypeDefinitionIndex(BB6CFF001659CC52_TypeDefinitionIndex)->GetStaticField(0xC2A8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BB6CFF001659CC52__CCTOR_OFFSET))();
	}

	static ::System::Void F3B3C2C37B64CFAC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BB6CFF001659CC52_F3B3C2C37B64CFAC_OFFSET))();
	}

	static ::System::Void AFA1775FD266E7B5_1(::miHoYo::HYG::UI::TargetGroupBase* B2F74ABFCB1811C7, ::miHoYo::HYG::UI::TargetGroupBase* A3C50090E3D2FDF8)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UI::TargetGroupBase*, ::miHoYo::HYG::UI::TargetGroupBase*))((::PBYTE)hIl2Cpp + BB6CFF001659CC52_AFA1775FD266E7B5_1_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8);
	}
};
