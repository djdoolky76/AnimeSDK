#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class BlendTextureSheetData; }
namespace System { class String; }

#define ODAOPBGJNPH_CMMCHBFJEIH_OFFSET UNITYSDK_OFFSET(0x17A07000)

inline static constexpr unsigned int ODAOPBGJNPH_TypeDefinitionIndex = 56829;

class ODAOPBGJNPH : public ::System::Object
{
public:
	static ::MoleMole::BlendTextureSheetData* CMMCHBFJEIH(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::BlendTextureSheetData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ODAOPBGJNPH_CMMCHBFJEIH_OFFSET))(GJAIDBBKNBF);
	}
};
