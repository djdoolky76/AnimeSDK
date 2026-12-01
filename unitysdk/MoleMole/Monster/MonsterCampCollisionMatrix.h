#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Monster/SymmetryMatrixList.h"

class IMEKFPDGMKP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_DKHIOGLECEC_OFFSET UNITYSDK_OFFSET(0x164BA6D0)
#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_FCIPGJBPJJK_OFFSET UNITYSDK_OFFSET(0x164BA770)
#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_GEKEGAFJFKK_1_OFFSET UNITYSDK_OFFSET(0x164BAD50)
#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_GEKEGAFJFKK_OFFSET UNITYSDK_OFFSET(0x164BA890)
#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_HKHNBNDMFBO_OFFSET UNITYSDK_OFFSET(0x164BAD00)
#define MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX__CTOR_OFFSET UNITYSDK_OFFSET(0x164BA490)

namespace MoleMole::Monster
{
	inline static constexpr unsigned int MonsterCampCollisionMatrix_TypeDefinitionIndex = 49580;

	class MonsterCampCollisionMatrix : public ::MoleMole::Monster::SymmetryMatrixList
	{
	public:
		// static const ::System::Int32 INVALID_CAMP_INDEX = -0x1; // 0x0
		::IMEKFPDGMKP* Drawer; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ItemMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX__CTOR_OFFSET))(this);
		}

		::System::Int32 DKHIOGLECEC(::System::Int32 AHIMGFFIFBF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_DKHIOGLECEC_OFFSET))(this, AHIMGFFIFBF);
		}

		::System::Boolean GEKEGAFJFKK(::System::Int32 ELMIMNMIJAG, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* NAJJCNFLCKN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_GEKEGAFJFKK_OFFSET))(this, ELMIMNMIJAG, NAJJCNFLCKN);
		}

		::System::Int32 HKHNBNDMFBO()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_HKHNBNDMFBO_OFFSET))(this);
		}

		::System::Boolean GEKEGAFJFKK_1(::System::Int32 ELMIMNMIJAG, ::System::Int32 IKEKGPNHPAD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_GEKEGAFJFKK_1_OFFSET))(this, ELMIMNMIJAG, IKEKGPNHPAD);
		}

		::System::Void FCIPGJBPJJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_MONSTERCAMPCOLLISIONMATRIX_FCIPGJBPJJK_OFFSET))(this);
		}
	};
}
