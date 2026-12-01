#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHIOOLIEMPL_LICBFPFEBJK_AGOAMHIALFI_OFFSET UNITYSDK_OFFSET(0x16323FB0)
#define MHIOOLIEMPL_LICBFPFEBJK_BDIKCKEEJMO_OFFSET UNITYSDK_OFFSET(0x16323E70)
#define MHIOOLIEMPL_LICBFPFEBJK__CTOR_OFFSET UNITYSDK_OFFSET(0x16323E60)

inline static constexpr unsigned int MHIOOLIEMPL_LICBFPFEBJK_TypeDefinitionIndex = 76623;

class MHIOOLIEMPL_LICBFPFEBJK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Action*>* NPLGFBHBEJN; // 0x10
	::System::Action* HLOOHAHGMFH; // 0x18
	::System::Action* CBPNJFKCJJM; // 0x20
	::System::Action* HLEDDINNLFB; // 0x28
	::System::Action* GAJMAKIPFLJ; // 0x30
	::System::Action* BKIFONAMJFK; // 0x38
	::System::Action* INDCGFKMJPC; // 0x40
	::System::Int32 BJFDLNJMPDG; // 0x48
	::System::Int32 BAOFJNDGGCL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_LICBFPFEBJK__CTOR_OFFSET))(this);
	}

	::System::Void BDIKCKEEJMO(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_LICBFPFEBJK_BDIKCKEEJMO_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void AGOAMHIALFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_LICBFPFEBJK_AGOAMHIALFI_OFFSET))(this);
	}
};
