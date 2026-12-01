#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace System { class Object; }

#define MOLEMOLE_HOLLOWENTITYLAYERMASKCONFIG_RESETSIZE_OFFSET UNITYSDK_OFFSET(0x12A9E580)
#define MOLEMOLE_HOLLOWENTITYLAYERMASKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9E830)

namespace MoleMole
{
	inline static constexpr unsigned int HollowEntityLayerMaskConfig_TypeDefinitionIndex = 83807;

	class HollowEntityLayerMaskConfig : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Object* layerCollisionMatrix; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWENTITYLAYERMASKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void ResetSize(::System::Int32 size)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWENTITYLAYERMASKCONFIG_RESETSIZE_OFFSET))(this, size);
		}
	};
}
