#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBHIOOOBJLJ_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0xD034890)
#define IBHIOOOBJLJ_KHJLIKCGCLO_OFFSET UNITYSDK_OFFSET(0xD034AD0)
#define IBHIOOOBJLJ_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0xD034D10)
#define IBHIOOOBJLJ__CTOR_OFFSET UNITYSDK_OFFSET(0xD034880)

inline static constexpr unsigned int IBHIOOOBJLJ_TypeDefinitionIndex = 63486;

class IBHIOOOBJLJ : public ::ENBMKANDONG
{
public:
	// static const ::System::Int32 NELCDFOKDJG = 0x0; // 0x0
	// static const ::System::Int32 CDIKBHLIMOD = 0x1; // 0x0
	// static const ::System::Int32 BMEOAHPCOOB = 0x2; // 0x0
	// static const ::System::Int32 HLKNKBJHDDN = 0x3; // 0x0

	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + IBHIOOOBJLJ__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBHIOOOBJLJ_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	static ::System::Boolean KHJLIKCGCLO(::System::Collections::Generic::List_1<::System::String*>* BAAFLHINCAB, ::System::String* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + IBHIOOOBJLJ_KHJLIKCGCLO_OFFSET))(BAAFLHINCAB, KDGLIEKCDJB);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBHIOOOBJLJ_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
