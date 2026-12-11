#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define SYSTEM_COLLECTIONS_GENERIC_LISTEXTENSIONS_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0x9E55340)
#define SYSTEM_COLLECTIONS_GENERIC_LISTEXTENSIONS_INTROSORTLOG2_OFFSET UNITYSDK_OFFSET(0x9E55290)

namespace System::Collections::Generic
{
	inline static constexpr unsigned int ListExtensions_TypeDefinitionIndex = 23180;

	class ListExtensions : public ::System::Object
	{
	public:
		static ::System::Random** StaticGet__random()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(ListExtensions_TypeDefinitionIndex)->GetStaticField(0x9368, 2);
		}
		// static const ::System::Int32 IntroSortThreshold = 0x10; // 0x0

		static ::System::Int32 IntroSortLog2(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_GENERIC_LISTEXTENSIONS_INTROSORTLOG2_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Random* get_random()
		{
			return ((::System::Random*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_GENERIC_LISTEXTENSIONS_GET_RANDOM_OFFSET))();
		}
	};
}
