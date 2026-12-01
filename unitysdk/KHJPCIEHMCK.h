#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/KHJPCIEHMCK_LNHMLDMKAMI.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define KHJPCIEHMCK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17F39CF0)
#define KHJPCIEHMCK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17F39A40)
#define KHJPCIEHMCK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17F39C20)
#define KHJPCIEHMCK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17F39B10)
#define KHJPCIEHMCK_PPDBNCJOKCF_OFFSET UNITYSDK_OFFSET(0x17F39D80)
#define KHJPCIEHMCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F39A90)
#define KHJPCIEHMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F39BB0)

inline static constexpr unsigned int KHJPCIEHMCK_TypeDefinitionIndex = 75249;

class KHJPCIEHMCK : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23B; // 0x0
	::System::Collections::Generic::Queue_1<::System::Object*>* KCAOCAKBONJ; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHJPCIEHMCK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJPCIEHMCK__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJPCIEHMCK_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJPCIEHMCK_ONCLEAN_OFFSET))(this);
	}

	static ::KHJPCIEHMCK* GNKOMIEMKDG()
	{
		return ((::KHJPCIEHMCK*(*)())((::PBYTE)hIl2Cpp + KHJPCIEHMCK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJPCIEHMCK_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void PPDBNCJOKCF(::KHJPCIEHMCK_LNHMLDMKAMI& LJGEBJMNBPI)
	{
		return ((::System::Void(*)(::PVOID, ::KHJPCIEHMCK_LNHMLDMKAMI&))((::PBYTE)hIl2Cpp + KHJPCIEHMCK_PPDBNCJOKCF_OFFSET))(this, LJGEBJMNBPI);
	}
};
