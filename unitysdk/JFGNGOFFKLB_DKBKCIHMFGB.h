#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNFNNINCKIE_OBCKGJKNOJM.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFGNGOFFKLB_DKBKCIHMFGB_BHFOJNFLOCL_OFFSET UNITYSDK_OFFSET(0x1625E490)
#define JFGNGOFFKLB_DKBKCIHMFGB_HFPJDNAIGDL_OFFSET UNITYSDK_OFFSET(0x1625E9B0)
#define JFGNGOFFKLB_DKBKCIHMFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1625E480)

inline static constexpr unsigned int JFGNGOFFKLB_DKBKCIHMFGB_TypeDefinitionIndex = 90613;

class JFGNGOFFKLB_DKBKCIHMFGB : public ::System::Object
{
public:
	::Foundation::Variable_1<::System::UInt32> IIKENIOPNAG; // 0x10
	::System::Byte _padding0[0x10];
	::System::Collections::Generic::List_1<::System::String*>* ICCHHOPNHAC; // 0x28
	::System::UInt64 GFPBFABCFKJ; // 0x30
	::CNFNNINCKIE_OBCKGJKNOJM GLOKBHBFPLB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGNGOFFKLB_DKBKCIHMFGB__CTOR_OFFSET))(this);
	}

	::System::Boolean BHFOJNFLOCL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JFGNGOFFKLB_DKBKCIHMFGB_BHFOJNFLOCL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HFPJDNAIGDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGNGOFFKLB_DKBKCIHMFGB_HFPJDNAIGDL_OFFSET))(this);
	}
};
