#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAFFALKIILH;
class NHENBDLHNEL;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define FBKLNCNLHEE_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x210CA540)
#define FBKLNCNLHEE__CTOR_OFFSET UNITYSDK_OFFSET(0x210CA530)

inline static constexpr unsigned int FBKLNCNLHEE_TypeDefinitionIndex = 8709;

class FBKLNCNLHEE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* CGHFEIKAJDF; // 0x10
	::CAFFALKIILH* OOIKGNGJBHH; // 0x18
	::System::Int32 EDKGFIIANGK; // 0x20
	::System::Boolean JAKHAKFABJJ; // 0x24

	::System::Void _ctor(::CAFFALKIILH* GNPEADLBJEE, ::System::Int32 KBDIPAIAKNE, ::System::Action_1<::System::Int32>* IANKHDKKOIL)
	{
		return ((::System::Void(*)(::PVOID, ::CAFFALKIILH*, ::System::Int32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FBKLNCNLHEE__CTOR_OFFSET))(this, GNPEADLBJEE, KBDIPAIAKNE, IANKHDKKOIL);
	}

	::System::Void POPLGDIOJLN(::NHENBDLHNEL* AENKGJDGGCL, ::System::Action_1<::System::Exception*>* HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::PVOID, ::NHENBDLHNEL*, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + FBKLNCNLHEE_POPLGDIOJLN_OFFSET))(this, AENKGJDGGCL, HCKFMCCMKOP);
	}
};
