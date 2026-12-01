#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOPNNGLLHLM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define AOPNNGLLHLM_IHKLLOANKJD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14C5AFA0)
#define AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCELL__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C5B020)
#define AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C5B090)
#define AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14C5B040)
#define AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C5AF90)
#define AOPNNGLLHLM_IHKLLOANKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5A900)

inline static constexpr unsigned int AOPNNGLLHLM_IHKLLOANKJD_TypeDefinitionIndex = 72899;

class AOPNNGLLHLM_IHKLLOANKJD : public ::System::Object
{
public:
	::System::Int32 KKAOLAKGGHD; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x14
	::System::Int32 IKENHKNENOH; // 0x18
	::MoleMole::HollowChessboard::HollowCell JDGPOCBBICN; // 0x1C
	::AOPNNGLLHLM FNBOEMNMCMG; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell System_Collections_Generic_IEnumerator_MoleMole_HollowChessboard_HollowCell__get_Current()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_HOLLOWCHESSBOARD_HOLLOWCELL__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPNNGLLHLM_IHKLLOANKJD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
