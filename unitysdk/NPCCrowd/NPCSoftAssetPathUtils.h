#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPCCROWD_NPCSOFTASSETPATHUTILS_GET_ISNPCUNLOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE59ED00)
#define NPCCROWD_NPCSOFTASSETPATHUTILS_SET_ISNPCUNLOADIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE59ED60)
#define NPCCROWD_NPCSOFTASSETPATHUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xE59EDC0)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCSoftAssetPathUtils_TypeDefinitionIndex = 60515;

	class NPCSoftAssetPathUtils : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__IsNpcUnloadImmediate_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCSoftAssetPathUtils_TypeDefinitionIndex)->GetStaticField(0x13860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCSOFTASSETPATHUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_IsNpcUnloadImmediate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCSOFTASSETPATHUTILS_GET_ISNPCUNLOADIMMEDIATE_OFFSET))();
		}

		static ::System::Void set_IsNpcUnloadImmediate(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSOFTASSETPATHUTILS_SET_ISNPCUNLOADIMMEDIATE_OFFSET))(value);
		}
	};
}
