#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/KABAIJKLPHG_FEOPOLLBCDK.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KABAIJKLPHG_ONPCPDCGIGF.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
namespace MoleMole { class MonoEffectPluginFollow; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KABAIJKLPHG_DBGNKFFBOKI_OFFSET UNITYSDK_OFFSET(0x14AAC3C0)
#define KABAIJKLPHG_DDMLCCKNAGC_OFFSET UNITYSDK_OFFSET(0x14AAC4C0)
#define KABAIJKLPHG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14AAD030)
#define KABAIJKLPHG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14AAC190)
#define KABAIJKLPHG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14AACFB0)
#define KABAIJKLPHG_HIDFGCOMAPP_OFFSET UNITYSDK_OFFSET(0x14AAC3B0)
#define KABAIJKLPHG_INLHBFGBKLH_OFFSET UNITYSDK_OFFSET(0x14AACFA0)
#define KABAIJKLPHG_JIAOHOMPNOB_1_OFFSET UNITYSDK_OFFSET(0x14AAC6B0)
#define KABAIJKLPHG_JIAOHOMPNOB_2_OFFSET UNITYSDK_OFFSET(0x14AAC870)
#define KABAIJKLPHG_JIAOHOMPNOB_OFFSET UNITYSDK_OFFSET(0x14AAC290)
#define KABAIJKLPHG_JJGNBHMKJEE_OFFSET UNITYSDK_OFFSET(0x14AAC6A0)
#define KABAIJKLPHG_KIAMDGNGCME_OFFSET UNITYSDK_OFFSET(0x14AAC3A0)
#define KABAIJKLPHG_LBKMCCLGPLA_OFFSET UNITYSDK_OFFSET(0x14AAC4D0)
#define KABAIJKLPHG_MFIFDFPNHOB_OFFSET UNITYSDK_OFFSET(0x14AACAA0)
#define KABAIJKLPHG_MIMEBKJEHPK_OFFSET UNITYSDK_OFFSET(0x14AABD10)
#define KABAIJKLPHG_MJJLEFCAMOG_OFFSET UNITYSDK_OFFSET(0x14AAC0A0)
#define KABAIJKLPHG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14AABB90)
#define KABAIJKLPHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AAC1E0)
#define KABAIJKLPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAC280)

inline static constexpr unsigned int KABAIJKLPHG_TypeDefinitionIndex = 57957;

class KABAIJKLPHG : public ::ABOAIIFNBEF
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_DAANDOLNEEO()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(KABAIJKLPHG_TypeDefinitionIndex)->GetStaticField(0x4DD90);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x6E; // 0x0
	::MoleMole::MonoEffectPluginFollow* DPGFGHAIADP; // 0x48
	::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* OFAEICLHJKI; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* DKPDFMPDMCJ; // 0x58
	::System::Boolean MLGCMLIEJPN; // 0x60
	::System::Boolean _OANLMOHEMKM_k__BackingField; // 0x61
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 KPJNACKEGDE; // 0x64
	::System::Int32 OBLLLABPJOM; // 0x70
	::UnityEngine::Vector3 FBKLKAJFNMF; // 0x74
	::System::Nullable_1<::UnityEngine::RaycastHit> BGJPOHLHOON; // 0x80
	::System::Byte _padding1[0x30];
	::KABAIJKLPHG_FEOPOLLBCDK PHIPMONOEKK; // 0xB8
	::UnityEngine::Quaternion EFPFHLPFJAP; // 0xBC
	::System::Boolean IDDHNONGNHD; // 0xCC
	::System::Byte _padding2[0x1];
	::System::UInt16 ILFLDAHNLMC; // 0xCE

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KABAIJKLPHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_GETCLASSID_OFFSET))(this);
	}

	::System::Void JIAOHOMPNOB(::KABAIJKLPHG_ONPCPDCGIGF BCDFPDBAKOM)
	{
		return ((::System::Void(*)(::PVOID, ::KABAIJKLPHG_ONPCPDCGIGF))((::PBYTE)hIl2Cpp + KABAIJKLPHG_JIAOHOMPNOB_OFFSET))(this, BCDFPDBAKOM);
	}

	::System::Void KIAMDGNGCME(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KABAIJKLPHG_KIAMDGNGCME_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoEffectPluginFollow* HIDFGCOMAPP()
	{
		return ((::MoleMole::MonoEffectPluginFollow*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_HIDFGCOMAPP_OFFSET))(this);
	}

	::System::Void DBGNKFFBOKI(::System::UInt16 BOHHPFLHGNP, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::Boolean))((::PBYTE)hIl2Cpp + KABAIJKLPHG_DBGNKFFBOKI_OFFSET))(this, BOHHPFLHGNP, HNKPIJBBEMN);
	}

	::System::Void MIMEBKJEHPK(::MoleMole::MonoEffectPluginFollow* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginFollow*))((::PBYTE)hIl2Cpp + KABAIJKLPHG_MIMEBKJEHPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DDMLCCKNAGC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_DDMLCCKNAGC_OFFSET))(this);
	}

	::System::Void MJJLEFCAMOG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KABAIJKLPHG_MJJLEFCAMOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LBKMCCLGPLA(::KABAIJKLPHG_FEOPOLLBCDK HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KABAIJKLPHG_FEOPOLLBCDK))((::PBYTE)hIl2Cpp + KABAIJKLPHG_LBKMCCLGPLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::KABAIJKLPHG_FEOPOLLBCDK JJGNBHMKJEE()
	{
		return ((::KABAIJKLPHG_FEOPOLLBCDK(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_JJGNBHMKJEE_OFFSET))(this);
	}

	::System::Void JIAOHOMPNOB_1(::System::Object* OCHFIDPJDBL, ::System::Object* BOKCICHDCEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + KABAIJKLPHG_JIAOHOMPNOB_1_OFFSET))(this, OCHFIDPJDBL, BOKCICHDCEG);
	}

	::System::Void JIAOHOMPNOB_2(::System::Object* OCHFIDPJDBL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KABAIJKLPHG_JIAOHOMPNOB_2_OFFSET))(this, OCHFIDPJDBL);
	}

	::System::Void MFIFDFPNHOB(::EGPEAIGIHJJ* KFBPOGANABI, ::BDAAJLIICMM* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ*, ::BDAAJLIICMM*))((::PBYTE)hIl2Cpp + KABAIJKLPHG_MFIFDFPNHOB_OFFSET))(this, KFBPOGANABI, OFBIHBJCLGD);
	}

	::System::Boolean INLHBFGBKLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_INLHBFGBKLH_OFFSET))(this);
	}

	static ::KABAIJKLPHG* GNKOMIEMKDG()
	{
		return ((::KABAIJKLPHG*(*)())((::PBYTE)hIl2Cpp + KABAIJKLPHG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KABAIJKLPHG_DIOHMLKHOHL_OFFSET))(this);
	}
};
