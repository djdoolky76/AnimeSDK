#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/Object.h"

class BAAFPBHECNL;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define KGKELIIDICO__CTOR_OFFSET UNITYSDK_OFFSET(0xFF301F0)

inline static constexpr unsigned int KGKELIIDICO_TypeDefinitionIndex = 64843;

class KGKELIIDICO : public ::System::Object
{
public:
	::System::String* BDMMLPBOEJD; // 0x10
	::System::Action_1<::BAAFPBHECNL*>* DNOBFEEAGCF; // 0x18
	::System::Action_3<::BAAFPBHECNL*, ::System::Boolean, ::System::Boolean>* GGMHMPGFNNI; // 0x20
	::System::Boolean GDHFLPFNNOB; // 0x28
	::System::Byte _padding0[0x3];
	::MoleMole::InputLogicEventType FCECMIGPGGG; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGKELIIDICO__CTOR_OFFSET))(this);
	}
};
