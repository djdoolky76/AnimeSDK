#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BOFJFKHAJEF_AGPMECAIGNB_OFFSET UNITYSDK_OFFSET(0x16792F50)
#define BOFJFKHAJEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16792290)
#define BOFJFKHAJEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167933A0)
#define BOFJFKHAJEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16792780)
#define BOFJFKHAJEF_OFBFFAKNIFO_OFFSET UNITYSDK_OFFSET(0x16792830)
#define BOFJFKHAJEF__CTOR_OFFSET UNITYSDK_OFFSET(0x16793060)

inline static constexpr unsigned int BOFJFKHAJEF_TypeDefinitionIndex = 72231;

class BOFJFKHAJEF : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* CKHFGFPEAOD; // 0x0
	::PALBHFKANAL_1<::System::Int32>* KFKCHFLJOHJ; // 0x18
	::CBLMHFEDBMB* BOKGPGEJHLG; // 0x20
	::PALBHFKANAL_1<::System::String*>* CNBJLEPGKNA; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* COBNIEDIOOL; // 0x30
	::PALBHFKANAL_1<::System::Int32>* ILDDKNHKMPN; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40
	::PALBHFKANAL_1<::System::String*>* GDMOGNNMIBB; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* LPNGBEDBELL; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* DNDJBJJKCDH; // 0x58
	::PALBHFKANAL_1<::System::Boolean>* LAEEJJHCFMP; // 0x60
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x68
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x70
	::PALBHFKANAL_1<::System::Boolean>* DAHKNGOKODG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void OFBFFAKNIFO(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_OFBFFAKNIFO_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void AGPMECAIGNB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BOFJFKHAJEF_AGPMECAIGNB_OFFSET))(this, AADBGMDGJPB);
	}
};
