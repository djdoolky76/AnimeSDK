#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Monster/MatrixKeyItem.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_FADFCFEIGFG_OFFSET UNITYSDK_OFFSET(0x164BADE0)
#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x164BAC70)
#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_HKOMCGOMGOI_OFFSET UNITYSDK_OFFSET(0x164BB000)
#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_JKJONPLGFPK_OFFSET UNITYSDK_OFFSET(0x164BAF40)
#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_OAMJLDKOAEB_OFFSET UNITYSDK_OFFSET(0x164BB060)
#define MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x164BA650)

namespace MoleMole::Monster
{
	inline static constexpr unsigned int SymmetryMatrixList_TypeDefinitionIndex = 92198;

	class SymmetryMatrixList : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxKeyCount = 0x20; // 0x0
		// static const ::System::Int32 MaxValueCount = 0x210; // 0x0
		::System::Collections::Generic::List_1<::MoleMole::Monster::MatrixKeyItem>* MartixKeys; // 0x10
		::Il2CppArray<::System::Boolean>* MatrixValues; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST__CTOR_OFFSET))(this);
		}

		::System::String* FADFCFEIGFG(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_FADFCFEIGFG_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 JKJONPLGFPK(::System::Int32 CJCFNOPFKEJ, ::System::Int32 JFDBGMJKDIM)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_JKJONPLGFPK_OFFSET))(this, CJCFNOPFKEJ, JFDBGMJKDIM);
		}

		::System::Void HKOMCGOMGOI(::System::Int32& CJCFNOPFKEJ, ::System::Int32& JFDBGMJKDIM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_HKOMCGOMGOI_OFFSET))(this, CJCFNOPFKEJ, JFDBGMJKDIM);
		}

		::System::Void OAMJLDKOAEB(::System::Int32 CJCFNOPFKEJ, ::System::Int32 JFDBGMJKDIM, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_OAMJLDKOAEB_OFFSET))(this, CJCFNOPFKEJ, JFDBGMJKDIM, HNKPIJBBEMN);
		}

		::System::Boolean HDPFGJDCONP(::System::Int32 CJCFNOPFKEJ, ::System::Int32 JFDBGMJKDIM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONSTER_SYMMETRYMATRIXLIST_HDPFGJDCONP_OFFSET))(this, CJCFNOPFKEJ, JFDBGMJKDIM);
		}
	};
}
