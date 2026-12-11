#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneNpcContentType.h"

class SmartSphere;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define B860F59D02CC2303_EA988D115A80E34A_AAAEAD049E345760_OFFSET UNITYSDK_OFFSET(0xB5689E0)
#define B860F59D02CC2303_EA988D115A80E34A_B29BB757A42D9C65_OFFSET UNITYSDK_OFFSET(0xB568D30)
#define B860F59D02CC2303_EA988D115A80E34A_BF13652E21F4A43C_OFFSET UNITYSDK_OFFSET(0xB568720)
#define B860F59D02CC2303_EA988D115A80E34A_EC03AAFD1C685DDF_OFFSET UNITYSDK_OFFSET(0xB568C60)
#define B860F59D02CC2303_EA988D115A80E34A_F2975BF6C4049A8B_OFFSET UNITYSDK_OFFSET(0xB568220)
#define B860F59D02CC2303_EA988D115A80E34A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB568C40)
#define B860F59D02CC2303_EA988D115A80E34A__CTOR_OFFSET UNITYSDK_OFFSET(0xB568D20)

namespace B860F59D02CC2303
{
	inline static constexpr unsigned int EA988D115A80E34A_TypeDefinitionIndex = 7932;

	class EA988D115A80E34A : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_AF76361F7A714E99()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EA988D115A80E34A_TypeDefinitionIndex)->GetStaticField(0x7E34, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A__CTOR_OFFSET))(this);
		}

		::System::String* F2975BF6C4049A8B(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A_F2975BF6C4049A8B_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void BF13652E21F4A43C(::UnityEngine::GameObject* F8485DE5DDA91C0A, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A_BF13652E21F4A43C_OFFSET))(this, F8485DE5DDA91C0A, B5E838D11F7E6DA5);
		}

		static ::System::Void EC03AAFD1C685DDF()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A_EC03AAFD1C685DDF_OFFSET))();
		}

		::System::Void AAAEAD049E345760(::SmartSphere* F72389AAEE1EE831)
		{
			return ((::System::Void(*)(::PVOID, ::SmartSphere*))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A_AAAEAD049E345760_OFFSET))(this, F72389AAEE1EE831);
		}

		::miHoYo::HYG::Cutscene::CutsceneNpcContentType B29BB757A42D9C65()
		{
			return ((::miHoYo::HYG::Cutscene::CutsceneNpcContentType(*)(::PVOID))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EA988D115A80E34A_B29BB757A42D9C65_OFFSET))(this);
		}
	};
}
