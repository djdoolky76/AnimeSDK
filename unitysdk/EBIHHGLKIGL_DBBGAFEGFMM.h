#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class EBIHHGLKIGL;
class FOKANBIKAHM;
class GJGLGIGLOMC;
class OPLCKDKAKDB;

#define EBIHHGLKIGL_DBBGAFEGFMM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1AC64EA0)
#define EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1AC65770)
#define EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1AC657D0)
#define EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1AC65780)
#define EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1AC64E90)
#define EBIHHGLKIGL_DBBGAFEGFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC64E80)

inline static constexpr unsigned int EBIHHGLKIGL_DBBGAFEGFMM_TypeDefinitionIndex = 89593;

class EBIHHGLKIGL_DBBGAFEGFMM : public ::System::Object
{
public:
	::OPLCKDKAKDB* BEMEIJGIKML; // 0x10
	::GJGLGIGLOMC* ENNMDACKPNJ; // 0x18
	::FOKANBIKAHM* ECHMMGMAJNE; // 0x20
	::Foundation::ViewObject::ViewObjectHandle BLKGCPCAOPG; // 0x28
	::EBIHHGLKIGL* FNBOEMNMCMG; // 0x38
	::System::Single JDGPOCBBICN; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44
	::System::UInt32 PBCDINPMGCN; // 0x48

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_DBBGAFEGFMM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
