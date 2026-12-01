#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class HJLIHMANOLG;

#define KAAMKAEPMKK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14AABA10)
#define KAAMKAEPMKK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14AAB820)
#define KAAMKAEPMKK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14AABAA0)
#define KAAMKAEPMKK_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x14AABB70)
#define KAAMKAEPMKK_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x14AABB80)
#define KAAMKAEPMKK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14AAB8F0)
#define KAAMKAEPMKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AAB870)
#define KAAMKAEPMKK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAB950)

inline static constexpr unsigned int KAAMKAEPMKK_TypeDefinitionIndex = 45838;

class KAAMKAEPMKK : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x20E; // 0x0
	::HJLIHMANOLG* _DLFNLIKHFAP_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAAMKAEPMKK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAMKAEPMKK__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAMKAEPMKK_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAMKAEPMKK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAMKAEPMKK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::KAAMKAEPMKK* GNKOMIEMKDG()
	{
		return ((::KAAMKAEPMKK*(*)())((::PBYTE)hIl2Cpp + KAAMKAEPMKK_GNKOMIEMKDG_OFFSET))();
	}

	::HJLIHMANOLG* MAIJMEKJHHI()
	{
		return ((::HJLIHMANOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAMKAEPMKK_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::HJLIHMANOLG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HJLIHMANOLG*))((::PBYTE)hIl2Cpp + KAAMKAEPMKK_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}
};
