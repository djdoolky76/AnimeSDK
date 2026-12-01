#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAOPGKEDLLO.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKDKAOKHDEE_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x17C9F2C0)
#define GKDKAOKHDEE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9F220)

inline static constexpr unsigned int GKDKAOKHDEE_TypeDefinitionIndex = 87819;

class GKDKAOKHDEE : public ::MAOPGKEDLLO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::SimpleJSON::JSONNode*>* IOAJEIKJACG; // 0x18
	::System::String* AMMPAGMOPDE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDKAOKHDEE__CTOR_OFFSET))(this);
	}

	::System::Boolean PAHJGAJIPPK(::GKDKAOKHDEE* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GKDKAOKHDEE*))((::PBYTE)hIl2Cpp + GKDKAOKHDEE_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
};
