#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }

#define PBAJACAAJIJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15386410)
#define PBAJACAAJIJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15386270)
#define PBAJACAAJIJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x153864A0)
#define PBAJACAAJIJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15386180)
#define PBAJACAAJIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x153862C0)
#define PBAJACAAJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15386340)

inline static constexpr unsigned int PBAJACAAJIJ_TypeDefinitionIndex = 68531;

class PBAJACAAJIJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x3C; // 0x0
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Single>* HNGCGEKIHIC; // 0x48
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Single>* OEBONGPHBIJ; // 0x50
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Single>* HJOCGNDNDFH; // 0x58
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Boolean>* BKKAAKHMLOO; // 0x60
	::System::Single JAACPOJJEEA; // 0x68
	::System::Single CIFDOGLOLIC; // 0x6C
	::System::Single OOPAPGCLFLN; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBAJACAAJIJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJACAAJIJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJACAAJIJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJACAAJIJ_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBAJACAAJIJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::PBAJACAAJIJ* GNKOMIEMKDG()
	{
		return ((::PBAJACAAJIJ*(*)())((::PBYTE)hIl2Cpp + PBAJACAAJIJ_GNKOMIEMKDG_OFFSET))();
	}
};
