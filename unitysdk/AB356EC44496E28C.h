#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AB356EC44496E28C_B78FD227C4E2E147_OFFSET UNITYSDK_OFFSET(0xB5CF190)
#define AB356EC44496E28C_E48A432BE812A924_OFFSET UNITYSDK_OFFSET(0xB5CEFE0)
#define AB356EC44496E28C_EB5E9474A1B2E177_OFFSET UNITYSDK_OFFSET(0xB5CEEC0)
#define AB356EC44496E28C__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CEE20)

inline static constexpr unsigned int AB356EC44496E28C_TypeDefinitionIndex = 8096;

class AB356EC44496E28C : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* FAB7693CCC71ADBE; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F; // 0x18
	::System::Int32 FA1E85B30E6631A7; // 0x20

	::System::Void _ctor(::System::Int32 FA1E85B30E6631A7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AB356EC44496E28C__CTOR_OFFSET))(this, FA1E85B30E6631A7);
	}

	::System::Boolean EB5E9474A1B2E177(::System::UInt64 F91819856C862CCF, ::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + AB356EC44496E28C_EB5E9474A1B2E177_OFFSET))(this, F91819856C862CCF, EE32B1CCBFAD5A5B);
	}

	::System::Void E48A432BE812A924(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AB356EC44496E28C_E48A432BE812A924_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B78FD227C4E2E147(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AB356EC44496E28C_B78FD227C4E2E147_OFFSET))(this, F91819856C862CCF);
	}
};
