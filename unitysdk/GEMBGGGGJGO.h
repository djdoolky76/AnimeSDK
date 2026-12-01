#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PopText;
namespace System { class Action; }
namespace System { class String; }

#define GEMBGGGGJGO_AJJHJFFJMNN_1_OFFSET UNITYSDK_OFFSET(0x138B62F0)
#define GEMBGGGGJGO_AJJHJFFJMNN_OFFSET UNITYSDK_OFFSET(0x138B6270)
#define GEMBGGGGJGO_EKHPHFPBHLL_OFFSET UNITYSDK_OFFSET(0x138B6550)
#define GEMBGGGGJGO_KIGHHLBGIIN_OFFSET UNITYSDK_OFFSET(0x138B6110)
#define GEMBGGGGJGO_LOECLBDDIDA_OFFSET UNITYSDK_OFFSET(0x138B6170)
#define GEMBGGGGJGO_LOFDBMDNPAC_OFFSET UNITYSDK_OFFSET(0x138B65A0)
#define GEMBGGGGJGO_OCOHJLEMBGD_OFFSET UNITYSDK_OFFSET(0x138B60C0)
#define GEMBGGGGJGO__CTOR_OFFSET UNITYSDK_OFFSET(0x138B60B0)

inline static constexpr unsigned int GEMBGGGGJGO_TypeDefinitionIndex = 77778;

class GEMBGGGGJGO : public ::System::Object
{
public:
	::PopText* PLIHOJKOEJD; // 0x10
	::System::String* MKCNAALKMCI; // 0x18
	::System::String* NDCMPABNIBK; // 0x20
	::System::Action* CLIHENKAKKB; // 0x28
	::System::Single NMNANNNMJAJ; // 0x30
	::System::Boolean LPLDDIPJAKJ; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGGGGJGO__CTOR_OFFSET))(this);
	}

	::System::Void OCOHJLEMBGD(::System::Action* CLIHENKAKKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_OCOHJLEMBGD_OFFSET))(this, CLIHENKAKKB);
	}

	::System::Void KIGHHLBGIIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_KIGHHLBGIIN_OFFSET))(this);
	}

	::System::Void LOECLBDDIDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_LOECLBDDIDA_OFFSET))(this);
	}

	::System::Void AJJHJFFJMNN(::System::String* NDCMPABNIBK, ::System::String* MKCNAALKMCI, ::System::Single NMNANNNMJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_AJJHJFFJMNN_OFFSET))(this, NDCMPABNIBK, MKCNAALKMCI, NMNANNNMJAJ);
	}

	::System::Void AJJHJFFJMNN_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_AJJHJFFJMNN_1_OFFSET))(this);
	}

	::System::Void EKHPHFPBHLL(::PopText* PLIHOJKOEJD)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_EKHPHFPBHLL_OFFSET))(this, PLIHOJKOEJD);
	}

	::System::Void LOFDBMDNPAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBGGGGJGO_LOFDBMDNPAC_OFFSET))(this);
	}
};
