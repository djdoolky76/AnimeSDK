#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class IPCJCODBDHM;
class KNNCJLEMCJA;
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class PLAHMKIMBOO_1;

#define BNNJEIGDLMN_AJJFPDCFKNN_OFFSET UNITYSDK_OFFSET(0x16787CB0)
#define BNNJEIGDLMN_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x16787D00)
#define BNNJEIGDLMN_EKFIOABANOC_OFFSET UNITYSDK_OFFSET(0x16788120)
#define BNNJEIGDLMN_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16787A40)
#define BNNJEIGDLMN_PKAHNFCPMHH_OFFSET UNITYSDK_OFFSET(0x16787F70)
#define BNNJEIGDLMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16787CF0)

inline static constexpr unsigned int BNNJEIGDLMN_TypeDefinitionIndex = 91986;

class BNNJEIGDLMN : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::Double>* KNECIIEDELH; // 0x88
	::PLAHMKIMBOO_1<::System::Double>* MDBKAPMJEML; // 0x90
	::IPCJCODBDHM* LAGEHEONDCL; // 0x98
	::GOCCJOEPPPC_1<::System::Double>* NBENIDDKOLJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJEIGDLMN__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJEIGDLMN_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void AJJFPDCFKNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJEIGDLMN_AJJFPDCFKNN_OFFSET))(this);
	}

	::System::Double CHIILOADIMA()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJEIGDLMN_CHIILOADIMA_OFFSET))(this);
	}

	::System::Boolean PKAHNFCPMHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNJEIGDLMN_PKAHNFCPMHH_OFFSET))(this);
	}

	::System::Void EKFIOABANOC(::KNNCJLEMCJA* BAJOMODLNCG)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + BNNJEIGDLMN_EKFIOABANOC_OFFSET))(this, BAJOMODLNCG);
	}
};
