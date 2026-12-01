#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class IOBADEBKGGM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IAFMCKJOCHG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16986F70)
#define IAFMCKJOCHG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16986D10)
#define IAFMCKJOCHG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16986E70)
#define IAFMCKJOCHG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16986CA0)
#define IAFMCKJOCHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16986D60)
#define IAFMCKJOCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x16986DE0)

inline static constexpr unsigned int IAFMCKJOCHG_TypeDefinitionIndex = 66492;

class IAFMCKJOCHG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xBA; // 0x0
	::System::Collections::Generic::List_1<::IOBADEBKGGM*>* NKLJPEBOGFJ; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAFMCKJOCHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFMCKJOCHG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFMCKJOCHG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFMCKJOCHG_GETCLASSID_OFFSET))(this);
	}

	static ::IAFMCKJOCHG* GNKOMIEMKDG()
	{
		return ((::IAFMCKJOCHG*(*)())((::PBYTE)hIl2Cpp + IAFMCKJOCHG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFMCKJOCHG_DIOHMLKHOHL_OFFSET))(this);
	}
};
