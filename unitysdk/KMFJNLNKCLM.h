#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class DBMMDMHKOOI;
class FJBGOJGKOMB;
class HHGDJAAFKDJ;
class JCKHFPGMGIE;
class LPGMMJKJPBB;
class NCKJIGLPMOH;
class NLKNOCGFJLA;
class PFIABOEBCAJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define KMFJNLNKCLM_BMPGGMJFIBO_OFFSET UNITYSDK_OFFSET(0x15B7A380)
#define KMFJNLNKCLM_CCJIEKDOADB_OFFSET UNITYSDK_OFFSET(0x15B7A410)
#define KMFJNLNKCLM_CFLLLHADPJH_OFFSET UNITYSDK_OFFSET(0x15B79F90)
#define KMFJNLNKCLM_GBPFGGJDDEJ_OFFSET UNITYSDK_OFFSET(0x15B7A0C0)
#define KMFJNLNKCLM_GLHNGDBGOIL_1_OFFSET UNITYSDK_OFFSET(0x15B7A7D0)
#define KMFJNLNKCLM_GLHNGDBGOIL_OFFSET UNITYSDK_OFFSET(0x15B7A5C0)
#define KMFJNLNKCLM_IEPNLKJGECB_OFFSET UNITYSDK_OFFSET(0x15B7A270)
#define KMFJNLNKCLM_JIIMBJACDBM_OFFSET UNITYSDK_OFFSET(0x15B79DE0)
#define KMFJNLNKCLM_MDJBKPCGMHO_1_OFFSET UNITYSDK_OFFSET(0x15B7A320)
#define KMFJNLNKCLM_MDJBKPCGMHO_OFFSET UNITYSDK_OFFSET(0x15B79C20)
#define KMFJNLNKCLM_MMFGDCHHCCF_OFFSET UNITYSDK_OFFSET(0x15B7A6E0)

inline static constexpr unsigned int KMFJNLNKCLM_TypeDefinitionIndex = 64749;

class KMFJNLNKCLM : public ::System::Object
{
public:
	static ::NLKNOCGFJLA* MDJBKPCGMHO(::NCKJIGLPMOH* GGLLCCFPOIF, ::System::String* JKLDJBJDEOJ)
	{
		return ((::NLKNOCGFJLA*(*)(::NCKJIGLPMOH*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_MDJBKPCGMHO_OFFSET))(GGLLCCFPOIF, JKLDJBJDEOJ);
	}

	static ::JCKHFPGMGIE* JIIMBJACDBM(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC)
	{
		return ((::JCKHFPGMGIE*(*)(::LPGMMJKJPBB*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_JIIMBJACDBM_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC);
	}

	static ::FJBGOJGKOMB* CFLLLHADPJH(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::Func_1<::System::Boolean>* PBPFMBIEPID, ::System::String* NEMKIJAJPDC)
	{
		return ((::FJBGOJGKOMB*(*)(::LPGMMJKJPBB*, ::System::Func_1<::System::Boolean>*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_CFLLLHADPJH_OFFSET))(OGJMOIOCKEF, PBPFMBIEPID, NEMKIJAJPDC);
	}

	static ::PFIABOEBCAJ* GBPFGGJDDEJ(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC)
	{
		return ((::PFIABOEBCAJ*(*)(::LPGMMJKJPBB*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_GBPFGGJDDEJ_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC);
	}

	static ::NLKNOCGFJLA* IEPNLKJGECB(::LPGMMJKJPBB* JMCNLFCKCOB, ::System::String* NEMKIJAJPDC)
	{
		return ((::NLKNOCGFJLA*(*)(::LPGMMJKJPBB*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_IEPNLKJGECB_OFFSET))(JMCNLFCKCOB, NEMKIJAJPDC);
	}

	static ::DBMMDMHKOOI* BMPGGMJFIBO(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::DBMMDMHKOOI*(*)(::LPGMMJKJPBB*, ::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_BMPGGMJFIBO_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC, AKPJKDIEIPJ);
	}

	static ::HHGDJAAFKDJ* CCJIEKDOADB(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* JFNLBMDCKDG, ::System::Func_1<::System::Boolean>* PBPFMBIEPID)
	{
		return ((::HHGDJAAFKDJ*(*)(::LPGMMJKJPBB*, ::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_CCJIEKDOADB_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC, JFNLBMDCKDG, PBPFMBIEPID);
	}

	static ::DBMMDMHKOOI* GLHNGDBGOIL(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC, ::System::Func_1<::System::Boolean>* NMKCKKPFODK, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::DBMMDMHKOOI*(*)(::LPGMMJKJPBB*, ::System::String*, ::System::Func_1<::System::Boolean>*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_GLHNGDBGOIL_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC, NMKCKKPFODK, AKPJKDIEIPJ);
	}

	static ::NLKNOCGFJLA* MDJBKPCGMHO_1(::LPGMMJKJPBB* JMCNLFCKCOB, ::System::String* JKLDJBJDEOJ)
	{
		return ((::NLKNOCGFJLA*(*)(::LPGMMJKJPBB*, ::System::String*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_MDJBKPCGMHO_1_OFFSET))(JMCNLFCKCOB, JKLDJBJDEOJ);
	}

	static ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* MMFGDCHHCCF(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_MMFGDCHHCCF_OFFSET))(HPLJDHIECCI);
	}

	static ::DBMMDMHKOOI* GLHNGDBGOIL_1(::LPGMMJKJPBB* OGJMOIOCKEF, ::System::String* NEMKIJAJPDC, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::DBMMDMHKOOI*(*)(::LPGMMJKJPBB*, ::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_GLHNGDBGOIL_1_OFFSET))(OGJMOIOCKEF, NEMKIJAJPDC, AKPJKDIEIPJ);
	}
};
