#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class HJHDHIOGGAI;
class OOLAMPDHLNC;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHOMJFPEBDM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x10822770)
#define MHOMJFPEBDM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x10822430)
#define MHOMJFPEBDM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x108226F0)
#define MHOMJFPEBDM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x108222B0)
#define MHOMJFPEBDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x10822480)
#define MHOMJFPEBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x10822500)

inline static constexpr unsigned int MHOMJFPEBDM_TypeDefinitionIndex = 82960;

class MHOMJFPEBDM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x51; // 0x0
	::System::Collections::Generic::List_1<::OOLAMPDHLNC*>* GBGIOHFKNII; // 0x48
	::Il2CppArray<::System::Object*>* DHOOMAHLENB; // 0x50
	::System::Collections::Generic::List_1<::OOLAMPDHLNC*>* MALIIHOGALL; // 0x58
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* AIAEMGFNDAH; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OOLAMPDHLNC*>* JKJFKCFJKJA; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DPHIGMBOGLC; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHOMJFPEBDM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOMJFPEBDM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_GETCLASSID_OFFSET))(this);
	}

	static ::MHOMJFPEBDM* GNKOMIEMKDG()
	{
		return ((::MHOMJFPEBDM*(*)())((::PBYTE)hIl2Cpp + MHOMJFPEBDM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOMJFPEBDM_DIOHMLKHOHL_OFFSET))(this);
	}
};
