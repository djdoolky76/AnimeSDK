#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMOIIFFKDAB_BDHAHMKJAIL.h"
#include "unitysdk/System/Object.h"

class KMOIIFFKDAB;
namespace FlowCanvas { class FlowScriptController; }
namespace NodeCanvas::Framework { class Variable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define KMOIIFFKDAB_NJOGIFOKPIN_AGKKCAFDAII_OFFSET UNITYSDK_OFFSET(0x1A6F82A0)
#define KMOIIFFKDAB_NJOGIFOKPIN_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1A6F5080)
#define KMOIIFFKDAB_NJOGIFOKPIN_CCOFNHCJEJF_OFFSET UNITYSDK_OFFSET(0x1A6F8290)
#define KMOIIFFKDAB_NJOGIFOKPIN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1A6F20F0)
#define KMOIIFFKDAB_NJOGIFOKPIN_DKMAHLCHJKC_OFFSET UNITYSDK_OFFSET(0x1A6F6D40)
#define KMOIIFFKDAB_NJOGIFOKPIN_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1A6F65C0)
#define KMOIIFFKDAB_NJOGIFOKPIN_HLINFOMBMIK_OFFSET UNITYSDK_OFFSET(0x1A6F82C0)
#define KMOIIFFKDAB_NJOGIFOKPIN_JGFHGBNOAFP_OFFSET UNITYSDK_OFFSET(0x1A6F82B0)
#define KMOIIFFKDAB_NJOGIFOKPIN_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1A6F5A50)
#define KMOIIFFKDAB_NJOGIFOKPIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6F6A80)

inline static constexpr unsigned int KMOIIFFKDAB_NJOGIFOKPIN_TypeDefinitionIndex = 50692;

class KMOIIFFKDAB_NJOGIFOKPIN : public ::System::Object
{
public:
	::KMOIIFFKDAB* KGGOCBEIDLN; // 0x10
	::System::Collections::Generic::List_1<::FlowCanvas::FlowScriptController*>* AEMCFJPOEIN; // 0x18
	::UnityEngine::GameObject* MJBKFCICACC; // 0x20
	::System::Boolean _CBBAJABOAFO_k__BackingField; // 0x28
	::System::Byte _padding0[0x3];
	::KMOIIFFKDAB_BDHAHMKJAIL _CECINFKLIKJ_k__BackingField; // 0x2C

	::System::Void _ctor(::KMOIIFFKDAB* KGGOCBEIDLN, ::System::String* NEMKIJAJPDC, ::UnityEngine::GameObject* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::KMOIIFFKDAB*, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN__CTOR_OFFSET))(this, KGGOCBEIDLN, NEMKIJAJPDC, IHLDAGIKMKN);
	}

	::KMOIIFFKDAB_BDHAHMKJAIL CCOFNHCJEJF()
	{
		return ((::KMOIIFFKDAB_BDHAHMKJAIL(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_CCOFNHCJEJF_OFFSET))(this);
	}

	::System::Void AGKKCAFDAII(::KMOIIFFKDAB_BDHAHMKJAIL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KMOIIFFKDAB_BDHAHMKJAIL))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_AGKKCAFDAII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void JGFHGBNOAFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_JGFHGBNOAFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DKMAHLCHJKC(::System::Collections::Generic::List_1<::NodeCanvas::Framework::Variable*>* AFELNIAKNFF, ::Il2CppArray<::System::String*>* COAKFJBMJDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NodeCanvas::Framework::Variable*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_DKMAHLCHJKC_OFFSET))(this, AFELNIAKNFF, COAKFJBMJDP);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Boolean HLINFOMBMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NJOGIFOKPIN_HLINFOMBMIK_OFFSET))(this);
	}
};
