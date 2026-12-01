#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJACPEJCGGM.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/Foundation/AssetsUnloadType.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class TextAsset; }

#define NEHLNMAHOPM_BDIKCKEEJMO_OFFSET UNITYSDK_OFFSET(0x1D7F94C0)
#define NEHLNMAHOPM_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1D7F95E0)
#define NEHLNMAHOPM_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x1D7F8900)
#define NEHLNMAHOPM_DOMIBICMALG_OFFSET UNITYSDK_OFFSET(0x1D7F88B0)
#define NEHLNMAHOPM_GAHBGMAHGNI_OFFSET UNITYSDK_OFFSET(0x1D7F8E50)
#define NEHLNMAHOPM_GCJOJFBLBCH_OFFSET UNITYSDK_OFFSET(0x1D7F8D50)
#define NEHLNMAHOPM_HFFMHMFHADO_OFFSET UNITYSDK_OFFSET(0x1D7F88A0)
#define NEHLNMAHOPM_HLINFOMBMIK_OFFSET UNITYSDK_OFFSET(0x1D7F95D0)
#define NEHLNMAHOPM_HPABOMPHIBE_OFFSET UNITYSDK_OFFSET(0x1D7F8AF0)
#define NEHLNMAHOPM_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x1D7F96F0)
#define NEHLNMAHOPM_JIAMPPEEAEP_OFFSET UNITYSDK_OFFSET(0x1D7F9700)
#define NEHLNMAHOPM_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x1D7F9210)
#define NEHLNMAHOPM_KFGOMCBPANI_OFFSET UNITYSDK_OFFSET(0x1D7F9250)
#define NEHLNMAHOPM_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x1D7F88F0)
#define NEHLNMAHOPM_LJDPFLCMLAE_OFFSET UNITYSDK_OFFSET(0x1D7F8910)
#define NEHLNMAHOPM_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1D7F8D20)
#define NEHLNMAHOPM_MJPCDCBIEFC_OFFSET UNITYSDK_OFFSET(0x1D7F8C60)
#define NEHLNMAHOPM_MPALOHOFMLO_OFFSET UNITYSDK_OFFSET(0x1D7F9270)
#define NEHLNMAHOPM_NAIIHNOCKGE_OFFSET UNITYSDK_OFFSET(0x1D7F9450)
#define NEHLNMAHOPM_ODDHCPPDENG_OFFSET UNITYSDK_OFFSET(0x1D7F9550)
#define NEHLNMAHOPM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D7F8780)
#define NEHLNMAHOPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7F87A0)
#define NEHLNMAHOPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F8770)

inline static constexpr unsigned int NEHLNMAHOPM_TypeDefinitionIndex = 16242;

class NEHLNMAHOPM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetsUnloadType>** StaticGet_KDINDBLMKCN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetsUnloadType>**)Il2CppClass::FromTypeDefinitionIndex(NEHLNMAHOPM_TypeDefinitionIndex)->GetStaticField(0x78C0);
	}
	::System::Action* NENBLDPKCON; // 0x10
	::Foundation::AssetRequestHandle EJEOINNDPAK; // 0x18
	::Il2CppArray<::System::Byte>* OPOFDMMLMAN; // 0x38
	::System::String* NBBFKCNFEJL; // 0x40
	::Foundation::AssetsUnloadType INOLAMCIBOA; // 0x48
	::FJACPEJCGGM _AOJAHJNAKJM_k__BackingField; // 0x4C

	::System::Void _ctor(::System::String* PNMFOKAHPHG, ::Foundation::AssetsUnloadType CKCINJJAANC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Foundation::AssetsUnloadType))((::PBYTE)hIl2Cpp + NEHLNMAHOPM__CTOR_OFFSET))(this, PNMFOKAHPHG, CKCINJJAANC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEHLNMAHOPM__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_TOSTRING_OFFSET))(this);
	}

	::System::Void HFFMHMFHADO(::FJACPEJCGGM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FJACPEJCGGM))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_HFFMHMFHADO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DOMIBICMALG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_DOMIBICMALG_OFFSET))(this);
	}

	::System::Void MJPCDCBIEFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_MJPCDCBIEFC_OFFSET))(this);
	}

	::System::Void LJDPFLCMLAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_LJDPFLCMLAE_OFFSET))(this);
	}

	static ::Foundation::AssetsUnloadType GCJOJFBLBCH(::System::String* DAGEELGHECN)
	{
		return ((::Foundation::AssetsUnloadType(*)(::System::String*))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_GCJOJFBLBCH_OFFSET))(DAGEELGHECN);
	}

	::System::Void HPABOMPHIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_HPABOMPHIBE_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* JNMNEFIEEOA()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void KFGOMCBPANI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_KFGOMCBPANI_OFFSET))(this);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_DAFLHPLNKKF_OFFSET))(this);
	}

	static ::NEHLNMAHOPM* MPALOHOFMLO(::System::String* DAGEELGHECN)
	{
		return ((::NEHLNMAHOPM*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_MPALOHOFMLO_OFFSET))(DAGEELGHECN);
	}

	::System::Void BDIKCKEEJMO(::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_BDIKCKEEJMO_OFFSET))(this, IBMFCDDPEBO);
	}

	::System::Void ODDHCPPDENG(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle IAAENFDKJMO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_ODDHCPPDENG_OFFSET))(this, LFBNOKMPBLP, IAAENFDKJMO);
	}

	::System::Void GAHBGMAHGNI(::UnityEngine::TextAsset* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::TextAsset*))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_GAHBGMAHGNI_OFFSET))(this, LFBNOKMPBLP);
	}

	::System::Boolean HLINFOMBMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_HLINFOMBMIK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_CIMGJNBCKKP_OFFSET))(this);
	}

	static ::System::String* NAIIHNOCKGE(::System::String* DAGEELGHECN)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_NAIIHNOCKGE_OFFSET))(DAGEELGHECN);
	}

	::System::Void MHPACIPADJO(::System::Boolean NDHIOAMFAFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_MHPACIPADJO_OFFSET))(this, NDHIOAMFAFK);
	}

	::System::Void IMEBBKPIOML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_IMEBBKPIOML_OFFSET))(this);
	}

	::FJACPEJCGGM JIAMPPEEAEP()
	{
		return ((::FJACPEJCGGM(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLNMAHOPM_JIAMPPEEAEP_OFFSET))(this);
	}
};
