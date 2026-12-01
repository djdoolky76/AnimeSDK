#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DFFGEPEAHIN;

#define DMBACCBOOAA_BJKMMBAFDAB_OFFSET UNITYSDK_OFFSET(0x15BCCB50)
#define DMBACCBOOAA_BMPADCCBEAE_OFFSET UNITYSDK_OFFSET(0x15BCCBB0)
#define DMBACCBOOAA_DDIDGEHODNE_1_OFFSET UNITYSDK_OFFSET(0x15BCCAA0)
#define DMBACCBOOAA_DDIDGEHODNE_OFFSET UNITYSDK_OFFSET(0x15BCC9F0)
#define DMBACCBOOAA_DLABCGPICFL_OFFSET UNITYSDK_OFFSET(0x15BCCBE0)
#define DMBACCBOOAA_FCABIGLJFNN_OFFSET UNITYSDK_OFFSET(0x15BCCBD0)
#define DMBACCBOOAA_HFBAKKGMJLD_OFFSET UNITYSDK_OFFSET(0x15BCCBC0)
#define DMBACCBOOAA_KEJJLCMCFNH_OFFSET UNITYSDK_OFFSET(0x15BCCBF0)
#define DMBACCBOOAA_LJPIEPINNGJ_OFFSET UNITYSDK_OFFSET(0x15BA95E0)
#define DMBACCBOOAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15BCCBA0)

inline static constexpr unsigned int DMBACCBOOAA_TypeDefinitionIndex = 56672;

class DMBACCBOOAA : public ::System::Object
{
public:
	::System::Boolean _DHBHHNHDBDJ_k__BackingField; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 _BHGCGBNPKMG_k__BackingField; // 0x14
	::System::Int32 CKPDNOHPHFD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBACCBOOAA__CTOR_OFFSET))(this);
	}

	::System::Int32 DDIDGEHODNE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Int32(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DMBACCBOOAA_DDIDGEHODNE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Int32 DDIDGEHODNE_1(::DFFGEPEAHIN*& OCKKGDNJMOJ)
	{
		return ((::System::Int32(*)(::PVOID, ::DFFGEPEAHIN*&))((::PBYTE)hIl2Cpp + DMBACCBOOAA_DDIDGEHODNE_1_OFFSET))(this, OCKKGDNJMOJ);
	}

	::System::Void BJKMMBAFDAB(::System::Int32 NDPCGAOIKGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMBACCBOOAA_BJKMMBAFDAB_OFFSET))(this, NDPCGAOIKGD);
	}

	::System::Int32 BMPADCCBEAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBACCBOOAA_BMPADCCBEAE_OFFSET))(this);
	}

	::System::Boolean HFBAKKGMJLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBACCBOOAA_HFBAKKGMJLD_OFFSET))(this);
	}

	::System::Void FCABIGLJFNN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMBACCBOOAA_FCABIGLJFNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DLABCGPICFL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMBACCBOOAA_DLABCGPICFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LJPIEPINNGJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMBACCBOOAA_LJPIEPINNGJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 KEJJLCMCFNH(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Int32(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DMBACCBOOAA_KEJJLCMCFNH_OFFSET))(this, AADBGMDGJPB);
	}
};
