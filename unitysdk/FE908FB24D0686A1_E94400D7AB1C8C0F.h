#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneInteractiveActionStopRsp; }
namespace System { template <typename T> class Action_1; }

#define FE908FB24D0686A1_E94400D7AB1C8C0F_F246DFFD69EA38B7_OFFSET UNITYSDK_OFFSET(0xAE68A70)
#define FE908FB24D0686A1_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE68A20)
#define FE908FB24D0686A1_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAE68A60)

inline static constexpr unsigned int FE908FB24D0686A1_E94400D7AB1C8C0F_TypeDefinitionIndex = 5501;

class FE908FB24D0686A1_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>** StaticGet_BA3373B596AF2D24()
	{
		return (::System::Action_1<::Proto::SceneInteractiveActionStopRsp*>**)Il2CppClass::FromTypeDefinitionIndex(FE908FB24D0686A1_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB638, 2);
	}
	static ::FE908FB24D0686A1_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FE908FB24D0686A1_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FE908FB24D0686A1_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB640, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FE908FB24D0686A1_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE908FB24D0686A1_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void F246DFFD69EA38B7(::Proto::SceneInteractiveActionStopRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + FE908FB24D0686A1_E94400D7AB1C8C0F_F246DFFD69EA38B7_OFFSET))(this, B211F7802949BF11);
	}
};
