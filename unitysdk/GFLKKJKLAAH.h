#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define GFLKKJKLAAH__CTOR_OFFSET UNITYSDK_OFFSET(0x17C85F00)

inline static constexpr unsigned int GFLKKJKLAAH_TypeDefinitionIndex = 52241;

class GFLKKJKLAAH : public ::System::Object
{
public:
	::System::Action_2<::System::Single, ::System::Boolean>* MHOAOLCHFMD; // 0x10
	::System::Boolean JPHOHPOBAHE; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single HNEACEPPNCG; // 0x1C
	::System::Single KFMBAPKDPDL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLKKJKLAAH__CTOR_OFFSET))(this);
	}
};
