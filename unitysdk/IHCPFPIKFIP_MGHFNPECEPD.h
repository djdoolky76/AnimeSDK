#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class MKBIIMJHFPN_1;

#define IHCPFPIKFIP_MGHFNPECEPD_EEPBIKPGKML_OFFSET UNITYSDK_OFFSET(0x14830B00)
#define IHCPFPIKFIP_MGHFNPECEPD_FJDEFLLHEAM_OFFSET UNITYSDK_OFFSET(0x14830B10)
#define IHCPFPIKFIP_MGHFNPECEPD_JNBGICLFBGP_OFFSET UNITYSDK_OFFSET(0x14830AF0)
#define IHCPFPIKFIP_MGHFNPECEPD_LCNNJJJLGHP_OFFSET UNITYSDK_OFFSET(0x14830AE0)
#define IHCPFPIKFIP_MGHFNPECEPD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14830910)
#define IHCPFPIKFIP_MGHFNPECEPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148307A0)
#define IHCPFPIKFIP_MGHFNPECEPD__CTOR_OFFSET UNITYSDK_OFFSET(0x14830A50)

inline static constexpr unsigned int IHCPFPIKFIP_MGHFNPECEPD_TypeDefinitionIndex = 86963;

class IHCPFPIKFIP_MGHFNPECEPD : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* MJEJJDKGCFJ; // 0x0
	// static const ::System::String* OKDCHEHNJFH; // 0x0
	::MKBIIMJHFPN_1<::System::Object*>* _GNBPCBLMNKI_k__BackingField; // 0x28
	::MKBIIMJHFPN_1<::System::Object*>* _DEINGOKKBBD_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LCNNJJJLGHP(::MKBIIMJHFPN_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MKBIIMJHFPN_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_LCNNJJJLGHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MKBIIMJHFPN_1<::System::Object*>* JNBGICLFBGP()
	{
		return ((::MKBIIMJHFPN_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_JNBGICLFBGP_OFFSET))(this);
	}

	::System::Void EEPBIKPGKML(::MKBIIMJHFPN_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MKBIIMJHFPN_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_EEPBIKPGKML_OFFSET))(this, HNKPIJBBEMN);
	}

	::MKBIIMJHFPN_1<::System::Object*>* FJDEFLLHEAM()
	{
		return ((::MKBIIMJHFPN_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_FJDEFLLHEAM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCPFPIKFIP_MGHFNPECEPD_PBHNDPLMOKE_OFFSET))(this);
	}
};
