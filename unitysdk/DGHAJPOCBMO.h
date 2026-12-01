#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class IPCJCODBDHM;
class KNNCJLEMCJA;
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class PLAHMKIMBOO_1;

#define DGHAJPOCBMO_AJJFPDCFKNN_OFFSET UNITYSDK_OFFSET(0x196404B0)
#define DGHAJPOCBMO_CHIILOADIMA_OFFSET UNITYSDK_OFFSET(0x19640770)
#define DGHAJPOCBMO_EKFIOABANOC_OFFSET UNITYSDK_OFFSET(0x196406B0)
#define DGHAJPOCBMO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x19640240)
#define DGHAJPOCBMO_PKAHNFCPMHH_OFFSET UNITYSDK_OFFSET(0x19640500)
#define DGHAJPOCBMO__CTOR_OFFSET UNITYSDK_OFFSET(0x196404F0)

inline static constexpr unsigned int DGHAJPOCBMO_TypeDefinitionIndex = 65176;

class DGHAJPOCBMO : public ::NDJMLGEEHAC
{
public:
	::IPCJCODBDHM* LAGEHEONDCL; // 0x88
	::GOCCJOEPPPC_1<::System::Double>* KNECIIEDELH; // 0x90
	::PLAHMKIMBOO_1<::System::Double>* MDBKAPMJEML; // 0x98
	::GOCCJOEPPPC_1<::System::Double>* NBENIDDKOLJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHAJPOCBMO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHAJPOCBMO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void AJJFPDCFKNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHAJPOCBMO_AJJFPDCFKNN_OFFSET))(this);
	}

	::System::Boolean PKAHNFCPMHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHAJPOCBMO_PKAHNFCPMHH_OFFSET))(this);
	}

	::System::Void EKFIOABANOC(::KNNCJLEMCJA* BAJOMODLNCG)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + DGHAJPOCBMO_EKFIOABANOC_OFFSET))(this, BAJOMODLNCG);
	}

	::System::Double CHIILOADIMA()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHAJPOCBMO_CHIILOADIMA_OFFSET))(this);
	}
};
