#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class LKNIJNMLCJK;

#define JDNCDCPAKJI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18EF2AD0)
#define JDNCDCPAKJI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18EF2840)
#define JDNCDCPAKJI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18EF2A40)
#define JDNCDCPAKJI_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x18EF2AC0)
#define JDNCDCPAKJI_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x18EF2A30)
#define JDNCDCPAKJI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18EF2910)
#define JDNCDCPAKJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EF2890)
#define JDNCDCPAKJI__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF2A10)

inline static constexpr unsigned int JDNCDCPAKJI_TypeDefinitionIndex = 79451;

class JDNCDCPAKJI : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x217; // 0x0
	::LKNIJNMLCJK* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDNCDCPAKJI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCDCPAKJI__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCDCPAKJI_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCDCPAKJI_ONCLEAN_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::LKNIJNMLCJK* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LKNIJNMLCJK*))((::PBYTE)hIl2Cpp + JDNCDCPAKJI_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::JDNCDCPAKJI* GNKOMIEMKDG()
	{
		return ((::JDNCDCPAKJI*(*)())((::PBYTE)hIl2Cpp + JDNCDCPAKJI_GNKOMIEMKDG_OFFSET))();
	}

	::LKNIJNMLCJK* MAIJMEKJHHI()
	{
		return ((::LKNIJNMLCJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCDCPAKJI_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNCDCPAKJI_DIOHMLKHOHL_OFFSET))(this);
	}
};
