#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KKCHPCLGEDD_NIEHNPLPDEL_IJCIKOGPFJK_OFFSET UNITYSDK_OFFSET(0x15B6FF30)
#define KKCHPCLGEDD_NIEHNPLPDEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B6FF20)

inline static constexpr unsigned int KKCHPCLGEDD_NIEHNPLPDEL_TypeDefinitionIndex = 64681;

class KKCHPCLGEDD_NIEHNPLPDEL : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_NIEHNPLPDEL__CTOR_OFFSET))(this);
	}

	::System::Void IJCIKOGPFJK(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_NIEHNPLPDEL_IJCIKOGPFJK_OFFSET))(this, LFMOEMGMMNA);
	}
};
