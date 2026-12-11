#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152FB1A0)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152FB1E0)
#define UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET UNITYSDK_OFFSET(0x152FB1F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlUnsignedLongAttributeDescription___c_TypeDefinitionIndex = 49404;

	class UxmlUnsignedLongAttributeDescription___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::System::String*, ::System::UInt64, ::System::UInt64>** StaticGet___9__3_0()
		{
			return (::System::Func_3<::System::String*, ::System::UInt64, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UxmlUnsignedLongAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BB08, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UxmlUnsignedLongAttributeDescription___c_TypeDefinitionIndex)->GetStaticField(0x2BB10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__CTOR_OFFSET))(this);
		}

		::System::UInt64 _GetValueFromBag_b__3_0(::System::String* F26414C46C419C55, ::System::UInt64 ADECC1808F931619)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLUNSIGNEDLONGATTRIBUTEDESCRIPTION___C__GETVALUEFROMBAG_B__3_0_OFFSET))(this, F26414C46C419C55, ADECC1808F931619);
		}
	};
}
