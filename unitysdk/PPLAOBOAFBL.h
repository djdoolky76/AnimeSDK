#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PPLAOBOAFBL_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1CF6ED40)
#define PPLAOBOAFBL_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1CF6E890)
#define PPLAOBOAFBL_IOLOMPKOCFE_OFFSET UNITYSDK_OFFSET(0x1CF6EBE0)
#define PPLAOBOAFBL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1CF6E880)
#define PPLAOBOAFBL_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1CF6E900)
#define PPLAOBOAFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6E8A0)

inline static constexpr unsigned int PPLAOBOAFBL_TypeDefinitionIndex = 94434;

class PPLAOBOAFBL : public ::HAFPKIFIDIO
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x30
	::System::String* CIBKDKNABEF; // 0x38
	::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP; // 0x40
	::System::Int32 FGLBAPKNEAB; // 0x48

	::System::Void _ctor(::System::Action_2<::System::Int32, ::System::String*>* FBOBPCBMJCP, ::System::String* CIBKDKNABEF, ::System::Int32 FGLBAPKNEAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PPLAOBOAFBL__CTOR_OFFSET))(this, FBOBPCBMJCP, CIBKDKNABEF, FGLBAPKNEAB);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLAOBOAFBL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PPLAOBOAFBL_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLAOBOAFBL_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void IOLOMPKOCFE(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PPLAOBOAFBL_IOLOMPKOCFE_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLAOBOAFBL_DCPGALMOCLG_OFFSET))(this);
	}
};
