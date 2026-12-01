#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCBFFNCKACP;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class String; }

#define PDHPLHFKDGO_DOCLIGEEIHA_OFFSET UNITYSDK_OFFSET(0x180223E0)
#define PDHPLHFKDGO_GDCEMDCCDMA_OFFSET UNITYSDK_OFFSET(0x180224C0)
#define PDHPLHFKDGO_IMGMJEEKAHO_OFFSET UNITYSDK_OFFSET(0x18022240)
#define PDHPLHFKDGO_PBHNLEHLKIG_OFFSET UNITYSDK_OFFSET(0x18022310)

inline static constexpr unsigned int PDHPLHFKDGO_TypeDefinitionIndex = 83269;

class PDHPLHFKDGO : public ::System::Object
{
public:
	static ::MoleMole::Config::DynamicInt* IMGMJEEKAHO(::MoleMole::Config::DynamicInt* HNKPIJBBEMN, ::System::Int32 OOPIIMJFEFF, ::System::Boolean GIMPOFJCLMN, ::System::String* OPHEMPMMKEC)
	{
		return ((::MoleMole::Config::DynamicInt*(*)(::MoleMole::Config::DynamicInt*, ::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PDHPLHFKDGO_IMGMJEEKAHO_OFFSET))(HNKPIJBBEMN, OOPIIMJFEFF, GIMPOFJCLMN, OPHEMPMMKEC);
	}

	static ::MoleMole::Config::DynamicString* PBHNLEHLKIG(::MoleMole::Config::DynamicString* HNKPIJBBEMN, ::System::String* OOPIIMJFEFF, ::System::Boolean GIMPOFJCLMN, ::System::String* OPHEMPMMKEC)
	{
		return ((::MoleMole::Config::DynamicString*(*)(::MoleMole::Config::DynamicString*, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PDHPLHFKDGO_PBHNLEHLKIG_OFFSET))(HNKPIJBBEMN, OOPIIMJFEFF, GIMPOFJCLMN, OPHEMPMMKEC);
	}

	static ::MoleMole::Config::DynamicFloat* DOCLIGEEIHA(::MoleMole::Config::DynamicFloat* HNKPIJBBEMN, ::System::Single OOPIIMJFEFF, ::System::Boolean GIMPOFJCLMN, ::System::String* OPHEMPMMKEC)
	{
		return ((::MoleMole::Config::DynamicFloat*(*)(::MoleMole::Config::DynamicFloat*, ::System::Single, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PDHPLHFKDGO_DOCLIGEEIHA_OFFSET))(HNKPIJBBEMN, OOPIIMJFEFF, GIMPOFJCLMN, OPHEMPMMKEC);
	}

	static ::BCBFFNCKACP* GDCEMDCCDMA(::BCBFFNCKACP* HNKPIJBBEMN, ::System::Boolean OOPIIMJFEFF, ::System::Boolean GIMPOFJCLMN, ::System::String* OPHEMPMMKEC)
	{
		return ((::BCBFFNCKACP*(*)(::BCBFFNCKACP*, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PDHPLHFKDGO_GDCEMDCCDMA_OFFSET))(HNKPIJBBEMN, OOPIIMJFEFF, GIMPOFJCLMN, OPHEMPMMKEC);
	}
};
