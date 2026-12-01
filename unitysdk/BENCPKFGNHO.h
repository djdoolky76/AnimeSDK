#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHEEJCKKHFA;
namespace System { class Action; }

#define BENCPKFGNHO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x181731F0)
#define BENCPKFGNHO_JCFOHHCLECP_OFFSET UNITYSDK_OFFSET(0x181732A0)
#define BENCPKFGNHO_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x18173000)
#define BENCPKFGNHO_MNAPGFNKFDJ_OFFSET UNITYSDK_OFFSET(0x181731E0)
#define BENCPKFGNHO__CTOR_OFFSET UNITYSDK_OFFSET(0x181731D0)

inline static constexpr unsigned int BENCPKFGNHO_TypeDefinitionIndex = 47357;

class BENCPKFGNHO : public ::System::Object
{
public:
	::System::UInt32 _HPEMKHJPNAK_k__BackingField; // 0x10
	::System::UInt32 CJDHHKACOIJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENCPKFGNHO__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BENCPKFGNHO_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	::System::Void MNAPGFNKFDJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BENCPKFGNHO_MNAPGFNKFDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::BENCPKFGNHO* GNKOMIEMKDG(::IHEEJCKKHFA* FMMJHAGJJMH)
	{
		return ((::BENCPKFGNHO*(*)(::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + BENCPKFGNHO_GNKOMIEMKDG_OFFSET))(FMMJHAGJJMH);
	}

	::System::UInt32 JCFOHHCLECP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BENCPKFGNHO_JCFOHHCLECP_OFFSET))(this);
	}
};
