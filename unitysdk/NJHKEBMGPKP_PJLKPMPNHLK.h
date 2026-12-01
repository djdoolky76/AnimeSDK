#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPOPLCFIAFK.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ServerListInfo; }
namespace System::Diagnostics { class Stopwatch; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace UnityEngine::Networking { class UnityWebRequestAsyncOperation; }

#define NJHKEBMGPKP_PJLKPMPNHLK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x161C3620)
#define NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x161C3AA0)
#define NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x161C3B00)
#define NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x161C3AB0)
#define NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x161C3610)
#define NJHKEBMGPKP_PJLKPMPNHLK__CTOR_OFFSET UNITYSDK_OFFSET(0x161C3600)

inline static constexpr unsigned int NJHKEBMGPKP_PJLKPMPNHLK_TypeDefinitionIndex = 52321;

class NJHKEBMGPKP_PJLKPMPNHLK : public ::System::Object
{
public:
	::UnityEngine::Networking::UnityWebRequestAsyncOperation* FBLFOAOMEPP; // 0x10
	::MoleMole::ServerListInfo* JPHIEJGMPHG; // 0x18
	::System::Diagnostics::Stopwatch* PIDLLLGBDEM; // 0x20
	::UnityEngine::Networking::UnityWebRequest* HLFDEDHKKFH; // 0x28
	::System::Object* JDGPOCBBICN; // 0x30
	::OPOPLCFIAFK PEBGONAIJJH; // 0x38
	::System::Int32 BIOCAHKFBAA; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PJLKPMPNHLK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
