#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }

#define KFMIPLMKNDN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x182CA020)
#define KFMIPLMKNDN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x182C9E40)
#define KFMIPLMKNDN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x182CA0B0)
#define KFMIPLMKNDN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x182C9D30)
#define KFMIPLMKNDN__CCTOR_OFFSET UNITYSDK_OFFSET(0x182C9E90)
#define KFMIPLMKNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x182C9F10)

inline static constexpr unsigned int KFMIPLMKNDN_TypeDefinitionIndex = 44637;

class KFMIPLMKNDN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x77; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FGNGGPJDILL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::SortedList_2<::System::UInt32, ::System::UInt32>*>* IOHDLNCPPFL; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMIPLMKNDN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMIPLMKNDN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMIPLMKNDN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMIPLMKNDN_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMIPLMKNDN_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::KFMIPLMKNDN* GNKOMIEMKDG()
	{
		return ((::KFMIPLMKNDN*(*)())((::PBYTE)hIl2Cpp + KFMIPLMKNDN_GNKOMIEMKDG_OFFSET))();
	}
};
