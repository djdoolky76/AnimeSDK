#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { class ImmutableCollectionsUtils_ImmutableCollectionTypeInfo; }
namespace System { class String; }

#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1442E310)
#define NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__DISPLAYCLASS24_0__TRYBUILDIMMUTABLEFORARRAYCONTRACT_B__0_OFFSET UNITYSDK_OFFSET(0x1442EF00)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ImmutableCollectionsUtils___c__DisplayClass24_0_TypeDefinitionIndex = 55482;

	class ImmutableCollectionsUtils___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::System::String* name; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryBuildImmutableForArrayContract_b__0(::Newtonsoft::Json::Utilities::ImmutableCollectionsUtils_ImmutableCollectionTypeInfo* AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Utilities::ImmutableCollectionsUtils_ImmutableCollectionTypeInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_IMMUTABLECOLLECTIONSUTILS___C__DISPLAYCLASS24_0__TRYBUILDIMMUTABLEFORARRAYCONTRACT_B__0_OFFSET))(this, AA42009FA25CF70C);
		}
	};
}
