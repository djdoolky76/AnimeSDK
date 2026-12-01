#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/Unity/IL2CPP/CompilerServices/Il2CppHideMetadataTypes_005E62BD404F0030.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_361F242CE5B971B6_GET_TYPES_OFFSET UNITYSDK_OFFSET(0x217E51E0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_361F242CE5B971B6__CTOR_OFFSET UNITYSDK_OFFSET(0x217E51F0)

namespace Unity::IL2CPP::CompilerServices
{
	inline static constexpr unsigned int Il2CppHideMetadataAttribute_361F242CE5B971B6_TypeDefinitionIndex = 6974;

	class Il2CppHideMetadataAttribute_361F242CE5B971B6 : public ::System::Attribute
	{
	public:
		::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes_005E62BD404F0030 _Types_k__BackingField; // 0x10

		::System::Void _ctor(::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes_005E62BD404F0030 types)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes_005E62BD404F0030))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_361F242CE5B971B6__CTOR_OFFSET))(this, types);
		}

		::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes_005E62BD404F0030 get_Types()
		{
			return ((::Unity::IL2CPP::CompilerServices::Il2CppHideMetadataTypes_005E62BD404F0030(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPHIDEMETADATAATTRIBUTE_361F242CE5B971B6_GET_TYPES_OFFSET))(this);
		}
	};
}
