#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OPOPLCFIAFK.h"

namespace MoleMole { class ServerListInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class WebResponse; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define NJHKEBMGPKP_APFHBPCLGAC_OFFSET UNITYSDK_OFFSET(0x14FFE860)
#define NJHKEBMGPKP_BGANKLPPLJB_OFFSET UNITYSDK_OFFSET(0x14FFE7B0)
#define NJHKEBMGPKP_CEDPCDJPFAK_OFFSET UNITYSDK_OFFSET(0x14FFE690)
#define NJHKEBMGPKP_DCMJKBKPNLD_OFFSET UNITYSDK_OFFSET(0x14FFE4D0)
#define NJHKEBMGPKP_DJGFEOJOPFF_OFFSET UNITYSDK_OFFSET(0x14FFE310)
#define NJHKEBMGPKP_DNCALAJOPLF_OFFSET UNITYSDK_OFFSET(0x14FFEC70)
#define NJHKEBMGPKP_ENLDKDOMBPL_OFFSET UNITYSDK_OFFSET(0x14FFE0C0)
#define NJHKEBMGPKP_NCCJMJPILJE_OFFSET UNITYSDK_OFFSET(0x14FFE260)
#define NJHKEBMGPKP_NLLCDHJKBCC_OFFSET UNITYSDK_OFFSET(0x14FFDD70)
#define NJHKEBMGPKP_OLABEHGIGBJ_OFFSET UNITYSDK_OFFSET(0x14FFE9D0)
#define NJHKEBMGPKP_PGHALCMEFPM_OFFSET UNITYSDK_OFFSET(0x14FFE3A0)
#define NJHKEBMGPKP_PHAKKMIOJDN_OFFSET UNITYSDK_OFFSET(0x14FFDFA0)
#define NJHKEBMGPKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FFDD60)
#define NJHKEBMGPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFDC90)

inline static constexpr unsigned int NJHKEBMGPKP_TypeDefinitionIndex = 52315;

class NJHKEBMGPKP : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_JLNBBFFPDDB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NJHKEBMGPKP_TypeDefinitionIndex)->GetStaticField(0x130C0);
	}
	// static const ::System::Int32 KMNPGDGFANN = 0x3E8; // 0x0
	// static const ::System::Int32 BPEDMJGAPFM = 0x3; // 0x0
	::System::Action_1<::MoleMole::ServerListInfo*>* BHOKCMLNOAL; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* IOEFEOOCBMC; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* IMJCKKDCEPB; // 0x20
	::System::Int32 EOCFIBJKNAL; // 0x28
	::System::Boolean FBBDEIMOJEM; // 0x2C
	::System::Boolean GLCCJKGFMDI; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Int32 OLKDJEPPEEG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJHKEBMGPKP__CCTOR_OFFSET))();
	}

	::MoleMole::ServerListInfo* NLLCDHJKBCC(::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* GKNKMKKFDJO)
	{
		return ((::MoleMole::ServerListInfo*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NLLCDHJKBCC_OFFSET))(this, GKNKMKKFDJO);
	}

	::System::Void PHAKKMIOJDN(::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* GKNKMKKFDJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PHAKKMIOJDN_OFFSET))(this, GKNKMKKFDJO);
	}

	::MoleMole::ServerListInfo* ENLDKDOMBPL(::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* GKNKMKKFDJO)
	{
		return ((::MoleMole::ServerListInfo*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_ENLDKDOMBPL_OFFSET))(this, GKNKMKKFDJO);
	}

	static ::System::Void NCCJMJPILJE(::System::String* ALKOINMBPKA, ::System::Int32 PKFMENMDDGN)
	{
		return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NCCJMJPILJE_OFFSET))(ALKOINMBPKA, PKFMENMDDGN);
	}

	static ::System::Collections::IEnumerator* DJGFEOJOPFF(::MoleMole::ServerListInfo* JPHIEJGMPHG, ::System::Action_1<::OPOPLCFIAFK>* FEJGHKDKIIL)
	{
		return ((::System::Collections::IEnumerator*(*)(::MoleMole::ServerListInfo*, ::System::Action_1<::OPOPLCFIAFK>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_DJGFEOJOPFF_OFFSET))(JPHIEJGMPHG, FEJGHKDKIIL);
	}

	::System::Void PGHALCMEFPM(::System::Action_1<::MoleMole::ServerListInfo*>* NKKNAFABOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_PGHALCMEFPM_OFFSET))(this, NKKNAFABOJJ);
	}

	::MoleMole::ServerListInfo* CEDPCDJPFAK(::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* MDNEPOKOGIC)
	{
		return ((::MoleMole::ServerListInfo*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_CEDPCDJPFAK_OFFSET))(this, MDNEPOKOGIC);
	}

	::System::Void DCMJKBKPNLD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_DCMJKBKPNLD_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Collections::IEnumerator* BGANKLPPLJB(::MoleMole::ServerListInfo* JPHIEJGMPHG, ::OPOPLCFIAFK PEBGONAIJJH, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Collections::IEnumerator*(*)(::MoleMole::ServerListInfo*, ::OPOPLCFIAFK, ::System::Int32))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_BGANKLPPLJB_OFFSET))(JPHIEJGMPHG, PEBGONAIJJH, BIOCAHKFBAA);
	}

	::System::Void APFHBPCLGAC(::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>* GKNKMKKFDJO, ::System::Action_1<::MoleMole::ServerListInfo*>* APKCEFFHKHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ServerListInfo*>*, ::System::Action_1<::MoleMole::ServerListInfo*>*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_APFHBPCLGAC_OFFSET))(this, GKNKMKKFDJO, APKCEFFHKHL);
	}

	static ::System::Threading::Tasks::Task_1<::System::Net::WebResponse*>* OLABEHGIGBJ(::System::String* JKCPBPLHCBD)
	{
		return ((::System::Threading::Tasks::Task_1<::System::Net::WebResponse*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_OLABEHGIGBJ_OFFSET))(JKCPBPLHCBD);
	}

	::System::Void DNCALAJOPLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_DNCALAJOPLF_OFFSET))(this);
	}
};
