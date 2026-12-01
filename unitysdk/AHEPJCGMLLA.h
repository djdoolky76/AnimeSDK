#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DFFGEPEAHIN;
class JAMCMFGEAIM;
class KLEAOGNADDK;
class KNIMJBJMJID;
template <typename T> class PALBHFKANAL_1;

#define AHEPJCGMLLA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15787F50)
#define AHEPJCGMLLA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15788B40)
#define AHEPJCGMLLA_HGMKFHOHDIJ_OFFSET UNITYSDK_OFFSET(0x15788AA0)
#define AHEPJCGMLLA_ILNLGHCLCGP_OFFSET UNITYSDK_OFFSET(0x15788B50)
#define AHEPJCGMLLA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15788200)
#define AHEPJCGMLLA_NDPMNAOLOPA_OFFSET UNITYSDK_OFFSET(0x15788100)
#define AHEPJCGMLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x15788910)

inline static constexpr unsigned int AHEPJCGMLLA_TypeDefinitionIndex = 54014;

class AHEPJCGMLLA : public ::IKCFHPCIPMH
{
public:
	static ::Foundation::ViewObject::ViewObjectHandle* StaticGet_LIBGCCJAFJB()
	{
		return (::Foundation::ViewObject::ViewObjectHandle*)Il2CppClass::FromTypeDefinitionIndex(AHEPJCGMLLA_TypeDefinitionIndex)->GetStaticField(0x4F2A0);
	}
	static ::System::Int32* StaticGet_JOCEBJFKJFO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AHEPJCGMLLA_TypeDefinitionIndex)->GetStaticField(0x133A0);
	}
	::PALBHFKANAL_1<::System::Int32>* KKMDPJHPMDL; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* NELMOCKBOLO; // 0x38
	::PALBHFKANAL_1<::System::Int32>* IOHGLDBKPBG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEPJCGMLLA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void NDPMNAOLOPA(::KNIMJBJMJID* EEMMJIIDEIO, ::DFFGEPEAHIN*& OCKKGDNJMOJ, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_NDPMNAOLOPA_OFFSET))(this, EEMMJIIDEIO, OCKKGDNJMOJ, DCILDJDMLEN);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void HGMKFHOHDIJ(::KNIMJBJMJID* JHCNJMPAMGC, ::DFFGEPEAHIN*& HKHKMBJKEBI, ::JAMCMFGEAIM* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*, ::DFFGEPEAHIN*&, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_HGMKFHOHDIJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void ILNLGHCLCGP(::KNIMJBJMJID* EEMMJIIDEIO)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + AHEPJCGMLLA_ILNLGHCLCGP_OFFSET))(this, EEMMJIIDEIO);
	}
};
