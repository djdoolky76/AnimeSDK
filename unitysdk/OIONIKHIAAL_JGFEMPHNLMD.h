#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIONIKHIAAL;
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class CustomYieldInstruction; }

#define OIONIKHIAAL_JGFEMPHNLMD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A0F960)
#define OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A10040)
#define OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A100A0)
#define OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14A10050)
#define OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A0F950)
#define OIONIKHIAAL_JGFEMPHNLMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0F940)

inline static constexpr unsigned int OIONIKHIAAL_JGFEMPHNLMD_TypeDefinitionIndex = 67826;

class OIONIKHIAAL_JGFEMPHNLMD : public ::System::Object
{
public:
	::System::Collections::IEnumerator* MFPICJADBEG; // 0x10
	::OIONIKHIAAL* FNBOEMNMCMG; // 0x18
	::System::Collections::IEnumerator* OIHPENOMOFD; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::UnityEngine::CustomYieldInstruction* HBOOCOHAPGL; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIONIKHIAAL_JGFEMPHNLMD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
