#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FE041AD92262E4CB_FECFB6BC6B194718_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC757B60)
#define FE041AD92262E4CB_FECFB6BC6B194718_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xC757B50)
#define FE041AD92262E4CB_FECFB6BC6B194718_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xC758200)
#define FE041AD92262E4CB_FECFB6BC6B194718_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xC7581D0)
#define FE041AD92262E4CB_FECFB6BC6B194718_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xC7581C0)
#define FE041AD92262E4CB_FECFB6BC6B194718__CTOR_OFFSET UNITYSDK_OFFSET(0xC757580)

inline static constexpr unsigned int FE041AD92262E4CB_FECFB6BC6B194718_TypeDefinitionIndex = 14063;

class FE041AD92262E4CB_FECFB6BC6B194718 : public ::System::Object
{
public:
	::System::Object* AC3EC705822FB9AD; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::String*>>* A4EC6BB9DFA89506; // 0x18
	::System::Action_1<::System::String*>* A7B3ECB60C4634B9; // 0x20
	::System::Action* EF174816267C8F35; // 0x28
	::System::Int32 E4D79C9F8DCE8F33; // 0x30
	::System::Int32 F1D308116C350D46; // 0x34
	::System::Int32 A49571062E782644; // 0x38
	::System::Int32 EF016108BC780384; // 0x3C

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Object* EEB88BFC87B3797A()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718_EEB88BFC87B3797A_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FECFB6BC6B194718_B7756E220A545CE7_OFFSET))(this);
	}
};
