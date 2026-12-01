#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HFJPJCKHPCE;
class LGDEPNDMKJJ_HAKOKOMEKKF;
class LGDEPNDMKJJ_OHEKCNGHBHD;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LGDEPNDMKJJ_IGMHJMAPPFO_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x131B5B90)
#define LGDEPNDMKJJ_IGMHJMAPPFO_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x131B5DE0)
#define LGDEPNDMKJJ_IGMHJMAPPFO_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x131B5DC0)
#define LGDEPNDMKJJ_IGMHJMAPPFO_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x131B5B60)
#define LGDEPNDMKJJ_IGMHJMAPPFO_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x131B5E00)
#define LGDEPNDMKJJ_IGMHJMAPPFO__CTOR_OFFSET UNITYSDK_OFFSET(0x131B5B50)

inline static constexpr unsigned int LGDEPNDMKJJ_IGMHJMAPPFO_TypeDefinitionIndex = 46905;

class LGDEPNDMKJJ_IGMHJMAPPFO : public ::System::Object
{
public:
	::LGDEPNDMKJJ_HAKOKOMEKKF* JOKIHLJDNPP; // 0x10
	::MBEPEBFDHGC_HDDFEHJDLOC* KMECDLDDEBF; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x28
	::LGDEPNDMKJJ_OHEKCNGHBHD* FBOBPCBMJCP; // 0x30
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x38
	::MBEPEBFDHGC_HIBGLJIDNBK* CCGLIINOLOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO_ICCNMBAGEBK_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FBPMJPIEPFL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO_FBPMJPIEPFL_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_IGMHJMAPPFO_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}
};
