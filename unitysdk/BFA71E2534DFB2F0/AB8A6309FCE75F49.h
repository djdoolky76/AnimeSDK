#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }

#define BFA71E2534DFB2F0_AB8A6309FCE75F49_A5895E0B96422125_OFFSET UNITYSDK_OFFSET(0x9E92000)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_B2EB29EE43FB6B78_OFFSET UNITYSDK_OFFSET(0x9E922B0)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_B38A42227D87D2A8_OFFSET UNITYSDK_OFFSET(0x9E92F20)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_E12C804A287DDEE9_OFFSET UNITYSDK_OFFSET(0x9E92390)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_E7CC6641AA7DB25D_OFFSET UNITYSDK_OFFSET(0x9E92D70)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_F1B17F6F18A8441E_OFFSET UNITYSDK_OFFSET(0x9E92FD0)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49_FCABF7F3622A9345_OFFSET UNITYSDK_OFFSET(0x9E931F0)
#define BFA71E2534DFB2F0_AB8A6309FCE75F49__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E91FA0)

namespace BFA71E2534DFB2F0
{
	inline static constexpr unsigned int AB8A6309FCE75F49_TypeDefinitionIndex = 23227;

	class AB8A6309FCE75F49 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_EE9ECA7691D3B06F()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AB8A6309FCE75F49_TypeDefinitionIndex)->GetStaticField(0x9518, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Mesh* A5895E0B96422125(::System::Int32 EF19B3B884DEF402)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_A5895E0B96422125_OFFSET))(EF19B3B884DEF402);
		}

		static ::System::Void E7CC6641AA7DB25D(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_E7CC6641AA7DB25D_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void B38A42227D87D2A8()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_B38A42227D87D2A8_OFFSET))();
		}

		static ::System::Void F1B17F6F18A8441E()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_F1B17F6F18A8441E_OFFSET))();
		}

		static ::UnityEngine::Mesh* E12C804A287DDEE9(::System::Int32 FB5C6C84AB784950)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_E12C804A287DDEE9_OFFSET))(FB5C6C84AB784950);
		}

		static ::System::Int32 B2EB29EE43FB6B78(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_B2EB29EE43FB6B78_OFFSET))(A8641AFB2F850245);
		}

		static ::System::Void FCABF7F3622A9345(::System::Int32 EA19F7EF1FB162EC)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFA71E2534DFB2F0_AB8A6309FCE75F49_FCABF7F3622A9345_OFFSET))(EA19F7EF1FB162EC);
		}
	};
}
