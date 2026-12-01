#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_MJHKCPECOFC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15213810)
#define NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15213900)
#define NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15213960)
#define NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x15213910)
#define NGHEILFBPCH_MJHKCPECOFC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15213800)
#define NGHEILFBPCH_MJHKCPECOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x152137F0)

inline static constexpr unsigned int NGHEILFBPCH_MJHKCPECOFC_TypeDefinitionIndex = 47745;

class NGHEILFBPCH_MJHKCPECOFC : public ::System::Object
{
public:
	::UnityEngine::Animation* ILMBBAJJKMH; // 0x10
	::System::String* OELLHCEPMDO; // 0x18
	::System::Action* AJICOLNMHCO; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Single MCAHAPGMGIP; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34
	::System::Single NBEGCDAHBFN; // 0x38

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MJHKCPECOFC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
