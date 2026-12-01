#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGJPDLCLCGP;
class OBNHLNIGNOK;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define KIDFDCECMGE_KBFAOILELHF__CTOR_OFFSET UNITYSDK_OFFSET(0x215F5C60)

inline static constexpr unsigned int KIDFDCECMGE_KBFAOILELHF_TypeDefinitionIndex = 29636;

class KIDFDCECMGE_KBFAOILELHF : public ::System::Object
{
public:
	::System::Func_3<::OBNHLNIGNOK*, ::OBNHLNIGNOK*, ::AGJPDLCLCGP*>* FCMCFAJKCED; // 0x10
	::System::Action_1<::AGJPDLCLCGP*>* NBKJJDCPCPM; // 0x18
	::System::Collections::Generic::Stack_1<::AGJPDLCLCGP*>* OEDIMMIJJEB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDFDCECMGE_KBFAOILELHF__CTOR_OFFSET))(this);
	}
};
