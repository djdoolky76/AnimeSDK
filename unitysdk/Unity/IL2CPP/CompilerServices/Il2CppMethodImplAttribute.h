#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/Unity/IL2CPP/CompilerServices/Il2CppMethodImplOptions.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPMETHODIMPLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15064EA0)

namespace Unity::IL2CPP::CompilerServices
{
	inline static constexpr unsigned int Il2CppMethodImplAttribute_TypeDefinitionIndex = 52309;

	class Il2CppMethodImplAttribute : public ::System::Attribute
	{
	public:
		::Unity::IL2CPP::CompilerServices::Il2CppMethodImplOptions Options; // 0x10

		::System::Void _ctor(::Unity::IL2CPP::CompilerServices::Il2CppMethodImplOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::IL2CPP::CompilerServices::Il2CppMethodImplOptions))((::PBYTE)hIl2Cpp + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPMETHODIMPLATTRIBUTE__CTOR_OFFSET))(this, ACC27FDF5E202582);
		}
	};
}
