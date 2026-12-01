#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIDigibooSpineWidgetController; }
namespace System { class String; }

#define DNMOMLMFIGN_MFGGHBCGNPL_EBCHOJKFIDL_OFFSET UNITYSDK_OFFSET(0x19659F00)
#define DNMOMLMFIGN_MFGGHBCGNPL_KDOPONBGEKO_OFFSET UNITYSDK_OFFSET(0x1965A050)
#define DNMOMLMFIGN_MFGGHBCGNPL_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x19659E90)
#define DNMOMLMFIGN_MFGGHBCGNPL_OGACKHLJNMN_OFFSET UNITYSDK_OFFSET(0x1965A0C0)
#define DNMOMLMFIGN_MFGGHBCGNPL__CTOR_OFFSET UNITYSDK_OFFSET(0x19659E80)

inline static constexpr unsigned int DNMOMLMFIGN_MFGGHBCGNPL_TypeDefinitionIndex = 47425;

class DNMOMLMFIGN_MFGGHBCGNPL : public ::System::Object
{
public:
	::MoleMole::UIDigibooSpineWidgetController* GHPJLLNIBNA; // 0x10
	::System::UInt32 DJPBMHAGBMA; // 0x18
	::System::Int32 CANDBEOIOBA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_MFGGHBCGNPL__CTOR_OFFSET))(this);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_MFGGHBCGNPL_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void EBCHOJKFIDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_MFGGHBCGNPL_EBCHOJKFIDL_OFFSET))(this);
	}

	::System::Void KDOPONBGEKO(::System::String* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_MFGGHBCGNPL_KDOPONBGEKO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OGACKHLJNMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_MFGGHBCGNPL_OGACKHLJNMN_OFFSET))(this);
	}
};
