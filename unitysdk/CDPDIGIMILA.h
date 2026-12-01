#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class NCADIOKJGCI;
namespace MoleMole::Config { class ItemDropEffectSetting; }
namespace System { class Object; }

#define CDPDIGIMILA_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x129698D0)
#define CDPDIGIMILA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x12969840)
#define CDPDIGIMILA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x12969720)
#define CDPDIGIMILA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x129699A0)
#define CDPDIGIMILA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x12969680)
#define CDPDIGIMILA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12969770)
#define CDPDIGIMILA__CTOR_OFFSET UNITYSDK_OFFSET(0x129697F0)

inline static constexpr unsigned int CDPDIGIMILA_TypeDefinitionIndex = 39696;

class CDPDIGIMILA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x49; // 0x0
	::MoleMole::Config::ItemDropEffectSetting* DNBJINGCFMA; // 0x48
	::Il2CppArray<::UnityEngine::RaycastHit>* HMGJMPGBEHE; // 0x50
	::NCADIOKJGCI* HHCGLDCMFBI; // 0x58
	::System::Int32 OFAMJFNCHEM; // 0x60
	::DBMMNEBIKCH NFGJMIGGAOL; // 0x64
	::UnityEngine::Bounds HKJHLLOKPAO; // 0x68
	::System::Boolean HFPGHFFJIGJ; // 0x80
	::System::Boolean GLEIKMHKAEO; // 0x81
	::System::Byte _padding0[0x2];
	::System::Nullable_1<::System::Object*> FPJBOJGHFPN; // 0x84
	::System::Byte _padding1[0x4];
	::System::Int32 HHCMINDHNKI; // 0x90

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDPDIGIMILA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPDIGIMILA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPDIGIMILA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPDIGIMILA_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDPDIGIMILA_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::Int32 IHJGLIJFIJN, ::System::Int32 GFFMHPMPOKP, ::DBMMNEBIKCH JNFHIPHMGBD, ::System::Nullable_1<::System::Object*> ANCPMLOFEAB, ::NCADIOKJGCI* BDNAPEFCBKE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::DBMMNEBIKCH, ::System::Nullable_1<::System::Object*>, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + CDPDIGIMILA_CBKLEJCBEGL_OFFSET))(this, IHJGLIJFIJN, GFFMHPMPOKP, JNFHIPHMGBD, ANCPMLOFEAB, BDNAPEFCBKE);
	}

	static ::CDPDIGIMILA* GNKOMIEMKDG()
	{
		return ((::CDPDIGIMILA*(*)())((::PBYTE)hIl2Cpp + CDPDIGIMILA_GNKOMIEMKDG_OFFSET))();
	}
};
