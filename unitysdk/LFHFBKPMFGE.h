#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPFLDCJBOO;
namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFHFBKPMFGE_APELDBEBBNI_OFFSET UNITYSDK_OFFSET(0x168FBEA0)
#define LFHFBKPMFGE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x168FBD40)
#define LFHFBKPMFGE_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x168FBDF0)
#define LFHFBKPMFGE_IHCHBMIGEHI_OFFSET UNITYSDK_OFFSET(0x168FBC40)
#define LFHFBKPMFGE_JJMKEEOHOBJ_OFFSET UNITYSDK_OFFSET(0x168FBB30)
#define LFHFBKPMFGE_PNKCBFIMJCE_OFFSET UNITYSDK_OFFSET(0x168FBEE0)
#define LFHFBKPMFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x168FBB20)

inline static constexpr unsigned int LFHFBKPMFGE_TypeDefinitionIndex = 93119;

class LFHFBKPMFGE : public ::System::Object
{
public:
	::System::Action* LDGLFLEKKJB; // 0x10
	::System::Action* PCAMFHKBPAP; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>* PAEHKAILCLF; // 0x20
	::MoleMole::ClientSceneObjectStateLooperConfigBase* LMKDBKFLOEF; // 0x28
	::GEPFLDCJBOO* HENICCFFLKN; // 0x30
	::System::Int32 MLLIEKMHDDE; // 0x38
	::System::Int32 IOJIEBOKJDL; // 0x3C
	::System::Boolean JDEFNCINHIG; // 0x40
	::System::Byte _padding0[0x3];
	::System::Int32 LDOBBKDGHDB; // 0x44
	::System::Int32 BBIIMEADNON; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFBKPMFGE__CTOR_OFFSET))(this);
	}

	::System::Void JJMKEEOHOBJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_JJMKEEOHOBJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IHCHBMIGEHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_IHCHBMIGEHI_OFFSET))(this);
	}

	::System::Void APELDBEBBNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_APELDBEBBNI_OFFSET))(this);
	}

	::System::Void IEAOAOEJKBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_IEAOAOEJKBP_OFFSET))(this);
	}

	::System::Void PNKCBFIMJCE(::System::Int32 BBFKHPGKDCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFHFBKPMFGE_PNKCBFIMJCE_OFFSET))(this, BBFKHPGKDCL);
	}
};
