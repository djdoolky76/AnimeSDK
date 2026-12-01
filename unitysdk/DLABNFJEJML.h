#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/Object.h"

class EFNLMENKBOK;
class FLGPGNGIHKG;
class GGANEAKJHEC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLABNFJEJML_CIKMBGKFJAO_OFFSET UNITYSDK_OFFSET(0x13B020C0)
#define DLABNFJEJML_KMDNMNILHCJ_OFFSET UNITYSDK_OFFSET(0x13B021F0)
#define DLABNFJEJML_KOGEIEEAMIC_OFFSET UNITYSDK_OFFSET(0x13B01810)
#define DLABNFJEJML_MKKCINFEKMP_OFFSET UNITYSDK_OFFSET(0x13B01A60)
#define DLABNFJEJML_MMPCNCPAPCN_OFFSET UNITYSDK_OFFSET(0x13B01E10)
#define DLABNFJEJML__CTOR_OFFSET UNITYSDK_OFFSET(0x13B01730)

inline static constexpr unsigned int DLABNFJEJML_TypeDefinitionIndex = 75431;

class DLABNFJEJML : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::RenderDataHandle, ::GGANEAKJHEC*>* IJMAAGPINHB; // 0x10
	::System::Collections::Generic::List_1<::GGANEAKJHEC*>* IFOBFMEIKCG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABNFJEJML__CTOR_OFFSET))(this);
	}

	::System::Void KOGEIEEAMIC(::GGANEAKJHEC* IKIJJGLNDHL)
	{
		return ((::System::Void(*)(::PVOID, ::GGANEAKJHEC*))((::PBYTE)hIl2Cpp + DLABNFJEJML_KOGEIEEAMIC_OFFSET))(this, IKIJJGLNDHL);
	}

	::System::Void MKKCINFEKMP(::FLGPGNGIHKG* AEBONGPEOCP, ::EFNLMENKBOK* MBEMKJCFMMN)
	{
		return ((::System::Void(*)(::PVOID, ::FLGPGNGIHKG*, ::EFNLMENKBOK*))((::PBYTE)hIl2Cpp + DLABNFJEJML_MKKCINFEKMP_OFFSET))(this, AEBONGPEOCP, MBEMKJCFMMN);
	}

	::System::Void MMPCNCPAPCN(::GGANEAKJHEC* IKIJJGLNDHL)
	{
		return ((::System::Void(*)(::PVOID, ::GGANEAKJHEC*))((::PBYTE)hIl2Cpp + DLABNFJEJML_MMPCNCPAPCN_OFFSET))(this, IKIJJGLNDHL);
	}

	::System::Boolean CIKMBGKFJAO(::MoleMole::HollowChessboard::RenderDataHandle GBGALLJBGAK, ::GGANEAKJHEC*& LFLHKFKMOMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle, ::GGANEAKJHEC*&))((::PBYTE)hIl2Cpp + DLABNFJEJML_CIKMBGKFJAO_OFFSET))(this, GBGALLJBGAK, LFLHKFKMOMJ);
	}

	::System::Collections::Generic::List_1<::GGANEAKJHEC*>* KMDNMNILHCJ()
	{
		return ((::System::Collections::Generic::List_1<::GGANEAKJHEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABNFJEJML_KMDNMNILHCJ_OFFSET))(this);
	}
};
