#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class MJGJLFHJFIH;

#define OJKOAOENGCD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x143E4410)
#define OJKOAOENGCD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x143E4140)
#define OJKOAOENGCD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x143E4340)
#define OJKOAOENGCD_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x143E44A0)
#define OJKOAOENGCD_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x143E4330)
#define OJKOAOENGCD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x143E4210)
#define OJKOAOENGCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E4190)
#define OJKOAOENGCD__CTOR_OFFSET UNITYSDK_OFFSET(0x143E4270)

inline static constexpr unsigned int OJKOAOENGCD_TypeDefinitionIndex = 93159;

class OJKOAOENGCD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x205; // 0x0
	::MJGJLFHJFIH* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJKOAOENGCD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKOAOENGCD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKOAOENGCD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKOAOENGCD_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::MJGJLFHJFIH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MJGJLFHJFIH*))((::PBYTE)hIl2Cpp + OJKOAOENGCD_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::OJKOAOENGCD* GNKOMIEMKDG()
	{
		return ((::OJKOAOENGCD*(*)())((::PBYTE)hIl2Cpp + OJKOAOENGCD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKOAOENGCD_DIOHMLKHOHL_OFFSET))(this);
	}

	::MJGJLFHJFIH* MAIJMEKJHHI()
	{
		return ((::MJGJLFHJFIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKOAOENGCD_MAIJMEKJHHI_OFFSET))(this);
	}
};
