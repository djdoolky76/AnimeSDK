#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BKAHNOPPHPI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIBIEFJCEOI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16905D20)
#define LIBIEFJCEOI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16905AC0)
#define LIBIEFJCEOI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16905C20)
#define LIBIEFJCEOI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16905A40)
#define LIBIEFJCEOI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16905B10)
#define LIBIEFJCEOI__CTOR_OFFSET UNITYSDK_OFFSET(0x16905B90)

inline static constexpr unsigned int LIBIEFJCEOI_TypeDefinitionIndex = 88924;

class LIBIEFJCEOI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x13; // 0x0
	::System::Func_2<::System::Int32, ::BKAHNOPPHPI*>* DJMPDOPLKFP; // 0x48
	::System::Action_2<::System::Int32, ::MoleMole::Battle::Entity*>* NLCADPFMHCO; // 0x50
	::System::Func_2<::BKAHNOPPHPI*, ::System::Boolean>* FGKDBOCPAOB; // 0x58
	::System::Collections::Generic::List_1<::BKAHNOPPHPI*>* LFPPIJEBBLK; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIBIEFJCEOI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBIEFJCEOI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBIEFJCEOI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBIEFJCEOI_GETCLASSID_OFFSET))(this);
	}

	static ::LIBIEFJCEOI* GNKOMIEMKDG()
	{
		return ((::LIBIEFJCEOI*(*)())((::PBYTE)hIl2Cpp + LIBIEFJCEOI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBIEFJCEOI_DIOHMLKHOHL_OFFSET))(this);
	}
};
