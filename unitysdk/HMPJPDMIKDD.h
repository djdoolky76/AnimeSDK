#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
class HMPJPDMIKDD_INKGOJEPODJ;
namespace MoleMole { class ConfigPinball; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define HMPJPDMIKDD_AMMJCIBJGBK_OFFSET UNITYSDK_OFFSET(0x173F3970)
#define HMPJPDMIKDD_APPCEAHBPEC_OFFSET UNITYSDK_OFFSET(0x173F34C0)
#define HMPJPDMIKDD_BAGBJGHHFGD_OFFSET UNITYSDK_OFFSET(0x173F54E0)
#define HMPJPDMIKDD_BOICJDHLEJI_OFFSET UNITYSDK_OFFSET(0x173F2800)
#define HMPJPDMIKDD_BOOLFOHCFID_OFFSET UNITYSDK_OFFSET(0x173F5980)
#define HMPJPDMIKDD_BPMOCCKPJBH_OFFSET UNITYSDK_OFFSET(0x173F5350)
#define HMPJPDMIKDD_CCKELNGNPOJ_OFFSET UNITYSDK_OFFSET(0x173F5EB0)
#define HMPJPDMIKDD_CDOIEANICGF_OFFSET UNITYSDK_OFFSET(0x173F6700)
#define HMPJPDMIKDD_EAOANHPPFNH_OFFSET UNITYSDK_OFFSET(0x173F61E0)
#define HMPJPDMIKDD_EINAKHLEFPH_OFFSET UNITYSDK_OFFSET(0x173F37F0)
#define HMPJPDMIKDD_FBCCKFMJHAG_OFFSET UNITYSDK_OFFSET(0x173F60F0)
#define HMPJPDMIKDD_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x173F41C0)
#define HMPJPDMIKDD_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x173F2620)
#define HMPJPDMIKDD_GHDKABLPMCN_OFFSET UNITYSDK_OFFSET(0x173F2990)
#define HMPJPDMIKDD_GLCJLEIHEDE_OFFSET UNITYSDK_OFFSET(0x173F4AF0)
#define HMPJPDMIKDD_HPPMCKMHDJB_OFFSET UNITYSDK_OFFSET(0x173F2BB0)
#define HMPJPDMIKDD_IHJIGFKAJPH_1_OFFSET UNITYSDK_OFFSET(0x173F33F0)
#define HMPJPDMIKDD_IHJIGFKAJPH_OFFSET UNITYSDK_OFFSET(0x173F5100)
#define HMPJPDMIKDD_IIBOHNHFLGG_OFFSET UNITYSDK_OFFSET(0x173F2C10)
#define HMPJPDMIKDD_KBHBCKIKOEE_OFFSET UNITYSDK_OFFSET(0x173F2E50)
#define HMPJPDMIKDD_LGJFDJNKKDD_OFFSET UNITYSDK_OFFSET(0x173F44C0)
#define HMPJPDMIKDD_MEKGPGKAABO_OFFSET UNITYSDK_OFFSET(0x173F66A0)
#define HMPJPDMIKDD_OOBAMGCCGMN_OFFSET UNITYSDK_OFFSET(0x173F5710)
#define HMPJPDMIKDD_PELHMJGMEPB_OFFSET UNITYSDK_OFFSET(0x173F3DA0)
#define HMPJPDMIKDD__CTOR_OFFSET UNITYSDK_OFFSET(0x173F2560)

inline static constexpr unsigned int HMPJPDMIKDD_TypeDefinitionIndex = 87765;

class HMPJPDMIKDD : public ::System::Object
{
public:
	// static const ::System::Single NBFOIBFBLPM; // 0x0
	// static const ::System::Single BCKAECMGPGL; // 0x0
	// static const ::System::Single CAOINCFGBJC; // 0x0
	::System::Collections::Generic::List_1<::System::UInt32>* IGCGLPHDOAB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BHJAMABGACN; // 0x18
	::System::Int32 FOLDBEPMFAF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJPDMIKDD__CTOR_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void GHDKABLPMCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_GHDKABLPMCN_OFFSET))(this);
	}

	static ::System::Boolean HPPMCKMHDJB(::HCGPJGBFIAC* ICHKDINMPIN, ::System::UInt32& HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::HCGPJGBFIAC*, ::System::UInt32&))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_HPPMCKMHDJB_OFFSET))(ICHKDINMPIN, HJCGMCBJIIM);
	}

	static ::System::Boolean IIBOHNHFLGG(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_IIBOHNHFLGG_OFFSET))(FLMBHOFPEPN);
	}

	::System::Void KBHBCKIKOEE(::HCGPJGBFIAC* ICHKDINMPIN, ::UnityEngine::Vector3 OBFKPLCCGAL, ::UnityEngine::Vector3 KBOBPMBOAIE, ::UnityEngine::Vector3 ECPIAFIGIBD, ::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_KBHBCKIKOEE_OFFSET))(this, ICHKDINMPIN, OBFKPLCCGAL, KBOBPMBOAIE, ECPIAFIGIBD, HBJOMBHDEDL);
	}

	static ::UnityEngine::Transform* AMMJCIBJGBK(::UnityEngine::Transform* IHLDAGIKMKN, ::System::String* BBOFKLCDPMO)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_AMMJCIBJGBK_OFFSET))(IHLDAGIKMKN, BBOFKLCDPMO);
	}

	static ::System::Void PELHMJGMEPB(::UnityEngine::Transform* FNIMMJBOFEI, ::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL, ::MoleMole::ConfigPinball* HBJOMBHDEDL, ::UnityEngine::Vector3 HIFDINFKAFP, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::HMPJPDMIKDD_INKGOJEPODJ*, ::MoleMole::ConfigPinball*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_PELHMJGMEPB_OFFSET))(FNIMMJBOFEI, BAOFJNDGGCL, HBJOMBHDEDL, HIFDINFKAFP, GCLGPANBPLF);
	}

	::System::Void FHCPOAENJDB(::HCGPJGBFIAC* ICHKDINMPIN, ::MoleMole::ConfigPinball* HBJOMBHDEDL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*, ::System::Single))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_FHCPOAENJDB_OFFSET))(this, ICHKDINMPIN, HBJOMBHDEDL, JIFKLPMPILA);
	}

	static ::UnityEngine::Vector3 BAGBJGHHFGD(::HCGPJGBFIAC* ICHKDINMPIN)
	{
		return ((::UnityEngine::Vector3(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_BAGBJGHHFGD_OFFSET))(ICHKDINMPIN);
	}

	static ::UnityEngine::Transform* BOOLFOHCFID(::UnityEngine::Transform* LNCFIFNJJKI, ::UnityEngine::Collider* AIHPHLCLEBD)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_BOOLFOHCFID_OFFSET))(LNCFIFNJJKI, AIHPHLCLEBD);
	}

	static ::System::Void OOBAMGCCGMN(::UnityEngine::Transform* FNIMMJBOFEI, ::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL, ::MoleMole::ConfigPinball* HBJOMBHDEDL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::HMPJPDMIKDD_INKGOJEPODJ*, ::MoleMole::ConfigPinball*, ::System::Single))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_OOBAMGCCGMN_OFFSET))(FNIMMJBOFEI, BAOFJNDGGCL, HBJOMBHDEDL, JIFKLPMPILA);
	}

	static ::System::Void GLCJLEIHEDE(::HCGPJGBFIAC* ICHKDINMPIN, ::UnityEngine::Transform* LNCFIFNJJKI, ::UnityEngine::Transform* FNIMMJBOFEI)
	{
		return ((::System::Void(*)(::HCGPJGBFIAC*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_GLCJLEIHEDE_OFFSET))(ICHKDINMPIN, LNCFIFNJJKI, FNIMMJBOFEI);
	}

	static ::System::Single APPCEAHBPEC(::HCGPJGBFIAC* ICHKDINMPIN)
	{
		return ((::System::Single(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_APPCEAHBPEC_OFFSET))(ICHKDINMPIN);
	}

	::System::Void FBCCKFMJHAG(::HCGPJGBFIAC* ICHKDINMPIN, ::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_FBCCKFMJHAG_OFFSET))(this, ICHKDINMPIN, HBJOMBHDEDL);
	}

	::HMPJPDMIKDD_INKGOJEPODJ* EINAKHLEFPH(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::HMPJPDMIKDD_INKGOJEPODJ*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_EINAKHLEFPH_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Boolean EAOANHPPFNH(::UnityEngine::Transform* FNIMMJBOFEI, ::UnityEngine::Transform* LNCFIFNJJKI, ::UnityEngine::Collider* AIHPHLCLEBD)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_EAOANHPPFNH_OFFSET))(FNIMMJBOFEI, LNCFIFNJJKI, AIHPHLCLEBD);
	}

	static ::System::Boolean IHJIGFKAJPH(::MoleMole::ConfigPinball* HBJOMBHDEDL, ::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Boolean(*)(::MoleMole::ConfigPinball*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_IHJIGFKAJPH_OFFSET))(HBJOMBHDEDL, ECPAKIFJBGP);
	}

	static ::System::Boolean CCKELNGNPOJ(::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_CCKELNGNPOJ_OFFSET))(FLMBHOFPEPN);
	}

	static ::System::Void MEKGPGKAABO(::HCGPJGBFIAC* ICHKDINMPIN, ::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL, ::System::String* IOMCLNDFCOE)
	{
		return ((::System::Void(*)(::HCGPJGBFIAC*, ::HMPJPDMIKDD_INKGOJEPODJ*, ::System::String*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_MEKGPGKAABO_OFFSET))(ICHKDINMPIN, BAOFJNDGGCL, IOMCLNDFCOE);
	}

	static ::System::Void BOICJDHLEJI(::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::HMPJPDMIKDD_INKGOJEPODJ*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_BOICJDHLEJI_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Boolean LGJFDJNKKDD(::HCGPJGBFIAC* ICHKDINMPIN, ::MoleMole::ConfigPinball* HBJOMBHDEDL, ::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL, ::UnityEngine::Transform*& FNIMMJBOFEI)
	{
		return ((::System::Boolean(*)(::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*, ::HMPJPDMIKDD_INKGOJEPODJ*, ::UnityEngine::Transform*&))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_LGJFDJNKKDD_OFFSET))(ICHKDINMPIN, HBJOMBHDEDL, BAOFJNDGGCL, FNIMMJBOFEI);
	}

	static ::System::Boolean IHJIGFKAJPH_1(::HCGPJGBFIAC* ICHKDINMPIN, ::MoleMole::ConfigPinball* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::HCGPJGBFIAC*, ::MoleMole::ConfigPinball*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_IHJIGFKAJPH_1_OFFSET))(ICHKDINMPIN, HBJOMBHDEDL);
	}

	static ::System::Void BPMOCCKPJBH(::HMPJPDMIKDD_INKGOJEPODJ* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::HMPJPDMIKDD_INKGOJEPODJ*))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_BPMOCCKPJBH_OFFSET))(BAOFJNDGGCL);
	}

	::System::Void CDOIEANICGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_CDOIEANICGF_OFFSET))(this);
	}
};
