#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define F582533738DFAFB4_E561C63731664DA1_B6599F64992CCAAA_OFFSET UNITYSDK_OFFSET(0xAAFC7F0)
#define F582533738DFAFB4_E561C63731664DA1__CTOR_OFFSET UNITYSDK_OFFSET(0xAAFB850)

inline static constexpr unsigned int F582533738DFAFB4_E561C63731664DA1_TypeDefinitionIndex = 4081;

class F582533738DFAFB4_E561C63731664DA1 : public ::System::Object
{
public:
	::System::Action_2<::System::UInt32, ::System::UInt32>* FDB6C9ED7469D57C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E561C63731664DA1__CTOR_OFFSET))(this);
	}

	::System::Void B6599F64992CCAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E561C63731664DA1_B6599F64992CCAAA_OFFSET))(this);
	}
};
