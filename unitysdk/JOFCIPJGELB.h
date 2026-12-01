#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class MOCIFGABPCK;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOFCIPJGELB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16B75C70)
#define JOFCIPJGELB_DPNPAFDPFCB_OFFSET UNITYSDK_OFFSET(0x16B75D00)
#define JOFCIPJGELB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16B759C0)
#define JOFCIPJGELB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16B75BF0)
#define JOFCIPJGELB_HHBPGKBLGOC_OFFSET UNITYSDK_OFFSET(0x16B75D10)
#define JOFCIPJGELB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16B756D0)
#define JOFCIPJGELB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B75A10)
#define JOFCIPJGELB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B75A90)

inline static constexpr unsigned int JOFCIPJGELB_TypeDefinitionIndex = 67736;

class JOFCIPJGELB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x27; // 0x0
	::MOCIFGABPCK* BHFJNIDAJJP; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* FDAOELIGPCH; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* CEFJGLMOLHP; // 0x58
	::MOCIFGABPCK* BCGDCHFNMEJ; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CJBKCJBFEPB; // 0x68
	::System::Boolean HPJKDAKHJGA; // 0x70
	::System::Boolean HIADGHDPJBC; // 0x71
	::System::Boolean FEMGDKNFKBG; // 0x72
	::System::Byte _padding0[0x1];
	::System::Int32 KCJAMCJCFCF; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOFCIPJGELB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCIPJGELB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCIPJGELB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCIPJGELB_GETCLASSID_OFFSET))(this);
	}

	static ::JOFCIPJGELB* GNKOMIEMKDG()
	{
		return ((::JOFCIPJGELB*(*)())((::PBYTE)hIl2Cpp + JOFCIPJGELB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCIPJGELB_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean DPNPAFDPFCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOFCIPJGELB_DPNPAFDPFCB_OFFSET))(this);
	}

	::System::Void HHBPGKBLGOC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JOFCIPJGELB_HHBPGKBLGOC_OFFSET))(this, HNKPIJBBEMN);
	}
};
