#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define NGHEILFBPCH_KDEBAKIAKCP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1700DE40)
#define NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1700E350)
#define NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1700E3B0)
#define NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1700E360)
#define NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1700DE30)
#define NGHEILFBPCH_KDEBAKIAKCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1700DE20)

inline static constexpr unsigned int NGHEILFBPCH_KDEBAKIAKCP_TypeDefinitionIndex = 47747;

class NGHEILFBPCH_KDEBAKIAKCP : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* GAOKKAEKNOE; // 0x10
	::UnityEngine::UI::Text* PCOFGJGFEOA; // 0x18
	::System::String* ONLFANIHALO; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Int32 NIJDOJCICIO; // 0x30
	::System::Single OJECGHHJNNH; // 0x34
	::System::Int32 FDNCEKDIKHI; // 0x38
	::System::Byte _padding0[0x4];
	::System::Int64 KNIJMGMHKNA; // 0x40
	::System::Int64 GPMPDIGCOMM; // 0x48
	::System::Single PCMACCKEKAC; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KDEBAKIAKCP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
