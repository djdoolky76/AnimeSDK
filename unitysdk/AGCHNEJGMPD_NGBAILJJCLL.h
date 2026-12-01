#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AGCHNEJGMPD;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define AGCHNEJGMPD_NGBAILJJCLL_AIKCAHFIJAP_OFFSET UNITYSDK_OFFSET(0x18D850F0)
#define AGCHNEJGMPD_NGBAILJJCLL_HFLLGHJFCHO_OFFSET UNITYSDK_OFFSET(0x18D84F40)
#define AGCHNEJGMPD_NGBAILJJCLL_LPOFKHPKECP_OFFSET UNITYSDK_OFFSET(0x18D84EC0)
#define AGCHNEJGMPD_NGBAILJJCLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18D84C00)

inline static constexpr unsigned int AGCHNEJGMPD_NGBAILJJCLL_TypeDefinitionIndex = 65324;

class AGCHNEJGMPD_NGBAILJJCLL : public ::System::Object
{
public:
	::EFOGHJBMEJN FIOCAIDBKLP; // 0x10
	::EFOGHJBMEJN MLIBABFHFHG; // 0x40
	::EFOGHJBMEJN DGJCFBPBKDK; // 0x70
	::EFOGHJBMEJN CMAKHEBCLJP; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* BLAKLDCDDFI; // 0xD0
	::System::Collections::Generic::List_1<::System::Int32>* IOOKHPDADEO; // 0xD8
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* IMJJIGLFCJD; // 0xE0
	::System::Int32 JLLGLBJACPJ; // 0xE8
	::System::Boolean ICOHNNMCABP; // 0xEC

	::System::Void _ctor(::EFMNFHEMMBN& AADBGMDGJPB, ::AGCHNEJGMPD* FJMKJNLDGLJ, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* CGHIFLPNBPN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::AGCHNEJGMPD*, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_NGBAILJJCLL__CTOR_OFFSET))(this, AADBGMDGJPB, FJMKJNLDGLJ, CGHIFLPNBPN);
	}

	::System::Void LPOFKHPKECP(::System::Boolean IELOGFDHGBM, ::System::Collections::Generic::List_1<::System::Int32>* EDCHCFINEJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_NGBAILJJCLL_LPOFKHPKECP_OFFSET))(this, IELOGFDHGBM, EDCHCFINEJH);
	}

	::System::Void HFLLGHJFCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_NGBAILJJCLL_HFLLGHJFCHO_OFFSET))(this);
	}

	::System::Void AIKCAHFIJAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_NGBAILJJCLL_AIKCAHFIJAP_OFFSET))(this);
	}
};
