#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define KKCHPCLGEDD_JOGLEIEBBML_LCBMBPBPANO_OFFSET UNITYSDK_OFFSET(0x15B6FE10)
#define KKCHPCLGEDD_JOGLEIEBBML__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6FE00)

inline static constexpr unsigned int KKCHPCLGEDD_JOGLEIEBBML_TypeDefinitionIndex = 64657;

class KKCHPCLGEDD_JOGLEIEBBML : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_JOGLEIEBBML__CTOR_OFFSET))(this);
	}

	::System::Void LCBMBPBPANO(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_JOGLEIEBBML_LCBMBPBPANO_OFFSET))(this, LFMOEMGMMNA);
	}
};
