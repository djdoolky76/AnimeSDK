#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182171B0)
#define MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182171F0)
#define MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__SETDATA_B__14_0_OFFSET UNITYSDK_OFFSET(0x18217200)

namespace MoleMole
{
	inline static constexpr unsigned int UIRewardPreviewPopWindowController___c_TypeDefinitionIndex = 92185;

	class UIRewardPreviewPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRewardPreviewPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F770);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__14_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRewardPreviewPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F778);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SetData_b__14_0(::HLGFFAGCDLM_CDGGJECINPB a, ::HLGFFAGCDLM_CDGGJECINPB b)
		{
			return ((::System::Int32(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREWARDPREVIEWPOPWINDOWCONTROLLER___C__SETDATA_B__14_0_OFFSET))(this, a, b);
		}
	};
}
