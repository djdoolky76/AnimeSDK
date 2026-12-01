#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_LBLKLGHFIAN_LJBMJDHGFBD_OFFSET UNITYSDK_OFFSET(0x17E7C000)
#define KKCHPCLGEDD_LBLKLGHFIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7BFF0)

inline static constexpr unsigned int KKCHPCLGEDD_LBLKLGHFIAN_TypeDefinitionIndex = 64673;

class KKCHPCLGEDD_LBLKLGHFIAN : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* HKFNEIOALAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LBLKLGHFIAN__CTOR_OFFSET))(this);
	}

	::System::Void LJBMJDHGFBD(::System::String* PKFDFPFFBFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LBLKLGHFIAN_LJBMJDHGFBD_OFFSET))(this, PKFDFPFFBFE);
	}
};
