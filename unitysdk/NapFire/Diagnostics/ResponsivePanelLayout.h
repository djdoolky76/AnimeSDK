#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Diagnostics/ResponsivePanelLayout_Side.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NapFire/Diagnostics/ResponsivePanelLayout_Layout.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_GET_OFFSET UNITYSDK_OFFSET(0x1D730690)
#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_REGISTER_OFFSET UNITYSDK_OFFSET(0x1D72E330)
#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_RESET_OFFSET UNITYSDK_OFFSET(0x1D735BB0)
#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D72E7E0)
#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D735CC0)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int ResponsivePanelLayout_TypeDefinitionIndex = 18200;

	class ResponsivePanelLayout : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_States()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ResponsivePanelLayout_TypeDefinitionIndex)->GetStaticField(0x7B40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT__CCTOR_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_RESET_OFFSET))();
		}

		static ::System::Void Register(::System::Int32 id, ::NapFire::Diagnostics::ResponsivePanelLayout_Side side, ::System::Boolean visible, ::System::Boolean forceTouch)
		{
			return ((::System::Void(*)(::System::Int32, ::NapFire::Diagnostics::ResponsivePanelLayout_Side, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_REGISTER_OFFSET))(id, side, visible, forceTouch);
		}

		static ::System::Void Unregister(::System::Int32 id)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_UNREGISTER_OFFSET))(id);
		}

		static ::NapFire::Diagnostics::ResponsivePanelLayout_Layout Get(::NapFire::Diagnostics::ResponsivePanelLayout_Side side, ::System::Single preferredWidth)
		{
			return ((::NapFire::Diagnostics::ResponsivePanelLayout_Layout(*)(::NapFire::Diagnostics::ResponsivePanelLayout_Side, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_GET_OFFSET))(side, preferredWidth);
		}
	};
}
