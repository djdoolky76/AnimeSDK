#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEGKICPFLAE.h"

class GDOMEGBODEL;
class IAPACMAKGAN;
class IFFDLKAIGPC;
class OCOMNIPDBDK;
class OFFKOBMAOPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define KLIKGDBEAOJ_AAFMOOIOGFA_OFFSET UNITYSDK_OFFSET(0x1E0B54A0)
#define KLIKGDBEAOJ_AONBOGKOFCJ_OFFSET UNITYSDK_OFFSET(0x1E0B5CB0)
#define KLIKGDBEAOJ_FAFEFFMANMI_OFFSET UNITYSDK_OFFSET(0x1E0B6130)
#define KLIKGDBEAOJ_FPBDJMMBLKE_OFFSET UNITYSDK_OFFSET(0x1E0B4260)
#define KLIKGDBEAOJ_IMHCJOEBBCD_OFFSET UNITYSDK_OFFSET(0x1E0B5BC0)
#define KLIKGDBEAOJ_JIAMHPDBBDB_OFFSET UNITYSDK_OFFSET(0x1E0B6070)
#define KLIKGDBEAOJ_KJKLJJHOEPJ_OFFSET UNITYSDK_OFFSET(0x1E0B5030)
#define KLIKGDBEAOJ_KPENPEFDLIA_OFFSET UNITYSDK_OFFSET(0x1E0B5DE0)
#define KLIKGDBEAOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B41D0)

inline static constexpr unsigned int KLIKGDBEAOJ_TypeDefinitionIndex = 29750;

class KLIKGDBEAOJ : public ::EEGKICPFLAE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::OCOMNIPDBDK*>* LMJEHBEPMLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FPBDJMMBLKE(::System::String* LAKPJNFKFBM, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*& HIIKNHCPFMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*&))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_FPBDJMMBLKE_OFFSET))(this, LAKPJNFKFBM, HIIKNHCPFMH);
	}

	::System::Void AAFMOOIOGFA(::System::String* LAKPJNFKFBM, ::System::Int32& FNAFPLLBPPB, ::System::String*& MILLIJLCPKP, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::String*&, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_AAFMOOIOGFA_OFFSET))(this, LAKPJNFKFBM, FNAFPLLBPPB, MILLIJLCPKP, HIIKNHCPFMH);
	}

	::GDOMEGBODEL* IMHCJOEBBCD(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH)
	{
		return ((::GDOMEGBODEL*(*)(::PVOID, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_IMHCJOEBBCD_OFFSET))(this, HIIKNHCPFMH);
	}

	::System::Void KPENPEFDLIA(::System::String* JAMOMPAEMHI, ::IFFDLKAIGPC* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::IFFDLKAIGPC*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_KPENPEFDLIA_OFFSET))(this, JAMOMPAEMHI, CJDPLBAFDFG);
	}

	::System::Boolean JIAMHPDBBDB(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_JIAMHPDBBDB_OFFSET))(this, HIIKNHCPFMH);
	}

	::System::Int32 KJKLJJHOEPJ(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH, ::System::Collections::Generic::Stack_1<::System::Int32>* KCOCGMFCLCP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*, ::System::Collections::Generic::Stack_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_KJKLJJHOEPJ_OFFSET))(this, HIIKNHCPFMH, KCOCGMFCLCP);
	}

	static ::System::String* FAFEFFMANMI(::OFFKOBMAOPE* JFOCNGJBBPF, ::System::String* LMAOKDIHOCN, ::System::String* PAACJHOIEBL)
	{
		return ((::System::String*(*)(::OFFKOBMAOPE*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_FAFEFFMANMI_OFFSET))(JFOCNGJBBPF, LMAOKDIHOCN, PAACJHOIEBL);
	}

	::System::Int32 AONBOGKOFCJ(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + KLIKGDBEAOJ_AONBOGKOFCJ_OFFSET))(this, HIIKNHCPFMH);
	}
};
