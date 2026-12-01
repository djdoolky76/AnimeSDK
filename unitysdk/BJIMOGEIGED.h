#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Project::Config { class BabelFloorInfoTemplateExt; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJIMOGEIGED_FNLIFOAMGFK_OFFSET UNITYSDK_OFFSET(0x149D1FC0)
#define BJIMOGEIGED__CTOR_OFFSET UNITYSDK_OFFSET(0x149D1EA0)

inline static constexpr unsigned int BJIMOGEIGED_TypeDefinitionIndex = 15600;

class BJIMOGEIGED : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GBBKMHMAPDE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Project::Config::BabelFloorInfoTemplateExt*>* EDHENGFOEEF; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* FMCBMKNBHJE; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KMHOCLJAEML; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMOGEIGED__CTOR_OFFSET))(this);
	}

	::MoleMole::Project::Config::BabelFloorInfoTemplateExt* FNLIFOAMGFK(::System::Int32 LKMDPPONOMD)
	{
		return ((::MoleMole::Project::Config::BabelFloorInfoTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJIMOGEIGED_FNLIFOAMGFK_OFFSET))(this, LKMDPPONOMD);
	}
};
