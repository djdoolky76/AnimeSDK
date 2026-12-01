#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class KBAJDIODLMA;
class LMHKCGHADMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PJGMCPGBHDG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x166038B0)
#define PJGMCPGBHDG_EHLDHNMBOOH_OFFSET UNITYSDK_OFFSET(0x16603880)
#define PJGMCPGBHDG_FFMNPHNIALH_OFFSET UNITYSDK_OFFSET(0x166038A0)
#define PJGMCPGBHDG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x166035F0)
#define PJGMCPGBHDG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16603950)
#define PJGMCPGBHDG_JLFEPKAFBEK_OFFSET UNITYSDK_OFFSET(0x16603940)
#define PJGMCPGBHDG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x166036C0)
#define PJGMCPGBHDG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16603640)
#define PJGMCPGBHDG__CTOR_OFFSET UNITYSDK_OFFSET(0x166037B0)

inline static constexpr unsigned int PJGMCPGBHDG_TypeDefinitionIndex = 69103;

class PJGMCPGBHDG : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x227; // 0x0
	// static const ::System::String* DHPCNHOMGDH; // 0x0
	::KBAJDIODLMA* PDOHNHNHMDO; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AKOGELPOEKC; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::RenderDataHandle>* PAIEINJEODF; // 0x60
	::System::Int64 _HCLPLAJAEID_k__BackingField; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJGMCPGBHDG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_ONCLEAN_OFFSET))(this);
	}

	::LMHKCGHADMM* EHLDHNMBOOH()
	{
		return ((::LMHKCGHADMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_EHLDHNMBOOH_OFFSET))(this);
	}

	::System::Void FFMNPHNIALH(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_FFMNPHNIALH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Int64 JLFEPKAFBEK()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PJGMCPGBHDG_JLFEPKAFBEK_OFFSET))(this);
	}

	static ::PJGMCPGBHDG* GNKOMIEMKDG()
	{
		return ((::PJGMCPGBHDG*(*)())((::PBYTE)hIl2Cpp + PJGMCPGBHDG_GNKOMIEMKDG_OFFSET))();
	}
};
