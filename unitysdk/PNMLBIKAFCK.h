#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class OKKPMOABCHE;

#define PNMLBIKAFCK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x153BB6A0)
#define PNMLBIKAFCK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x153BB4A0)
#define PNMLBIKAFCK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x153BB740)
#define PNMLBIKAFCK_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x153BB730)
#define PNMLBIKAFCK_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x153BB690)
#define PNMLBIKAFCK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x153BB570)
#define PNMLBIKAFCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x153BB4F0)
#define PNMLBIKAFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x153BB5D0)

inline static constexpr unsigned int PNMLBIKAFCK_TypeDefinitionIndex = 49096;

class PNMLBIKAFCK : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x213; // 0x0
	::OKKPMOABCHE* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNMLBIKAFCK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMLBIKAFCK__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMLBIKAFCK_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMLBIKAFCK_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::OKKPMOABCHE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OKKPMOABCHE*))((::PBYTE)hIl2Cpp + PNMLBIKAFCK_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMLBIKAFCK_DIOHMLKHOHL_OFFSET))(this);
	}

	::OKKPMOABCHE* MAIJMEKJHHI()
	{
		return ((::OKKPMOABCHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMLBIKAFCK_MAIJMEKJHHI_OFFSET))(this);
	}

	static ::PNMLBIKAFCK* GNKOMIEMKDG()
	{
		return ((::PNMLBIKAFCK*(*)())((::PBYTE)hIl2Cpp + PNMLBIKAFCK_GNKOMIEMKDG_OFFSET))();
	}
};
