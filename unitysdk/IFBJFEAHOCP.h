#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/System/Object.h"

class IBPFCIAIPLH;
class LBJACCHNDAG;
class NBDJCHNIDJC;
class OFNLNLCGLBN;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
template <typename T1, typename T2> class OAIFMPJPPDM_2;
template <typename T> class BIENKJPKGKB_1;

#define IFBJFEAHOCP__CTOR_OFFSET UNITYSDK_OFFSET(0x156000E0)

inline static constexpr unsigned int IFBJFEAHOCP_TypeDefinitionIndex = 85344;

class IFBJFEAHOCP : public ::System::Object
{
public:
	::Il2CppArray<::BIENKJPKGKB_1<::OFNLNLCGLBN*>*>* KIEBMCOLFLG; // 0x10
	::NBDJCHNIDJC* NKLLDIJDMGJ; // 0x18
	::System::String* ANAODFEKIGO; // 0x20
	::System::Func_3<::System::Collections::Generic::List_1<::LBJACCHNDAG*>*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* EDNGDBHMNKK; // 0x28
	::Il2CppArray<::AJDBLBJBKPE>* KKDODOILIPL; // 0x30
	::System::Action* LDBIIOOFCDF; // 0x38
	::System::Comparison_1<::OFNLNLCGLBN*>* IOEKNPEAHMJ; // 0x40
	::System::Func_2<::LBJACCHNDAG*, ::System::String*>* LOJNLACHKIL; // 0x48
	::OAIFMPJPPDM_2<::OFNLNLCGLBN*, ::OFNLNLCGLBN*>* KJBGNCLIDKA; // 0x50
	::System::Action_2<::UnityEngine::GameObject*, ::IBPFCIAIPLH*>* KCHLGMNCFFJ; // 0x58
	::System::Boolean LGGGIMGELAL; // 0x60
	::System::Byte _padding0[0x3];
	::System::UInt32 FBCJPFKCJEB; // 0x64
	::System::Int32 FNLLHDOCDLG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBJFEAHOCP__CTOR_OFFSET))(this);
	}
};
