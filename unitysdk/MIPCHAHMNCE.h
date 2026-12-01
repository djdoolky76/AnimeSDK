#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJNKENLCDIF.h"

class EBCLJGKEICM;
class HCOMJJEIECJ;
namespace UnityEngine { class Animation; }

#define MIPCHAHMNCE_EGBDDNJAGOE_OFFSET UNITYSDK_OFFSET(0x12313930)
#define MIPCHAHMNCE_EIPFFAHDLCE_OFFSET UNITYSDK_OFFSET(0x12313700)
#define MIPCHAHMNCE_GPNLEIEOONC_OFFSET UNITYSDK_OFFSET(0x12313720)
#define MIPCHAHMNCE_HGHBMCABJCG_OFFSET UNITYSDK_OFFSET(0x12313890)
#define MIPCHAHMNCE_JEOPOHECPEA_OFFSET UNITYSDK_OFFSET(0x12313600)
#define MIPCHAHMNCE_JLKDKKFLEOO_OFFSET UNITYSDK_OFFSET(0x123136E0)
#define MIPCHAHMNCE_MHNOEOGJACB_OFFSET UNITYSDK_OFFSET(0x123137D0)
#define MIPCHAHMNCE_NLPGDONOKAB_OFFSET UNITYSDK_OFFSET(0x12313B00)
#define MIPCHAHMNCE_PABOBNLDNBD_OFFSET UNITYSDK_OFFSET(0x12313800)
#define MIPCHAHMNCE__CTOR_OFFSET UNITYSDK_OFFSET(0x123137F0)

inline static constexpr unsigned int MIPCHAHMNCE_TypeDefinitionIndex = 81521;

class MIPCHAHMNCE : public ::BJNKENLCDIF
{
public:
	::HCOMJJEIECJ* JPODPJDKNFJ; // 0x10

	::System::Void _ctor(::HCOMJJEIECJ* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::HCOMJJEIECJ*))((::PBYTE)hIl2Cpp + MIPCHAHMNCE__CTOR_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void JEOPOHECPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_JEOPOHECPEA_OFFSET))(this);
	}

	::EBCLJGKEICM* JLKDKKFLEOO()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_JLKDKKFLEOO_OFFSET))(this);
	}

	::UnityEngine::Animation* EIPFFAHDLCE()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_EIPFFAHDLCE_OFFSET))(this);
	}

	::System::Void GPNLEIEOONC(::System::Boolean MDIDIAOPKEI, ::System::Boolean JDHDJJMFKFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_GPNLEIEOONC_OFFSET))(this, MDIDIAOPKEI, JDHDJJMFKFM);
	}

	::UnityEngine::Animation* MHNOEOGJACB()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_MHNOEOGJACB_OFFSET))(this);
	}

	::System::Void PABOBNLDNBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_PABOBNLDNBD_OFFSET))(this);
	}

	::System::Void HGHBMCABJCG(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_HGHBMCABJCG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void EGBDDNJAGOE(::System::Boolean DNOAEDNLEGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_EGBDDNJAGOE_OFFSET))(this, DNOAEDNLEGH);
	}

	::System::Void NLPGDONOKAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIPCHAHMNCE_NLPGDONOKAB_OFFSET))(this);
	}
};
