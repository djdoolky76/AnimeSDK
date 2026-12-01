#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNBBCFMLNJH_AOFMCKDECDI_OFFSET UNITYSDK_OFFSET(0x1D66FE30)
#define BNBBCFMLNJH_CHIHPAENDHF_OFFSET UNITYSDK_OFFSET(0x1D66FDA0)
#define BNBBCFMLNJH_DLCNBJMJMAO_OFFSET UNITYSDK_OFFSET(0x1D66FFD0)
#define BNBBCFMLNJH_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1D670090)
#define BNBBCFMLNJH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D66FEC0)
#define BNBBCFMLNJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D66FC30)

inline static constexpr unsigned int BNBBCFMLNJH_TypeDefinitionIndex = 41179;

class BNBBCFMLNJH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FIBBHPLMAGC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* JDLFJKHACEH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBBCFMLNJH__CTOR_OFFSET))(this);
	}

	::System::UInt32 CHIHPAENDHF(::System::UInt32 IBNIALCLLCH)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNBBCFMLNJH_CHIHPAENDHF_OFFSET))(this, IBNIALCLLCH);
	}

	::System::UInt32 AOFMCKDECDI(::System::UInt32 BLKKGODOGFP)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNBBCFMLNJH_AOFMCKDECDI_OFFSET))(this, BLKKGODOGFP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBBCFMLNJH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DLCNBJMJMAO(::System::UInt32 IBNIALCLLCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BNBBCFMLNJH_DLCNBJMJMAO_OFFSET))(this, IBNIALCLLCH);
	}

	::System::Void DPIIFIMLLKN(::System::UInt32 IBNIALCLLCH, ::System::UInt32 BLKKGODOGFP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BNBBCFMLNJH_DPIIFIMLLKN_OFFSET))(this, IBNIALCLLCH, BLKKGODOGFP);
	}
};
