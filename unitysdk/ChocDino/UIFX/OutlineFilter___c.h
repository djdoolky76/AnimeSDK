#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class OutlineFilter; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CHOCDINO_UIFX_OUTLINEFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E5840)
#define CHOCDINO_UIFX_OUTLINEFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E5860)
#define CHOCDINO_UIFX_OUTLINEFILTER___C__GETMODIFIEDMATERIAL_B__75_0_OFFSET UNITYSDK_OFFSET(0xD7E5870)
#define CHOCDINO_UIFX_OUTLINEFILTER___C__REWRITEQUADFORATLAS_B__77_0_OFFSET UNITYSDK_OFFSET(0xD7E5890)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilter___c_TypeDefinitionIndex = 57815;

	class OutlineFilter___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>** StaticGet___9__75_0()
		{
			return (::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter___c_TypeDefinitionIndex)->GetStaticField(0x21270, 2);
		}
		static ::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>** StaticGet___9__77_0()
		{
			return (::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter___c_TypeDefinitionIndex)->GetStaticField(0x21278, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter___c_TypeDefinitionIndex)->GetStaticField(0x21280, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int _GetModifiedMaterial_b__75_0(::ChocDino::UIFX::OutlineFilter* F90DB48AA708249E)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER___C__GETMODIFIEDMATERIAL_B__75_0_OFFSET))(this, F90DB48AA708249E);
		}

		::UnityEngine::Vector2Int _RewriteQuadForAtlas_b__77_0(::ChocDino::UIFX::OutlineFilter* F90DB48AA708249E)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER___C__REWRITEQUADFORATLAS_B__77_0_OFFSET))(this, F90DB48AA708249E);
		}
	};
}
