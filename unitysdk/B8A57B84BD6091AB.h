#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBB076EF064BF502;
class E6927DBDA6C47D44;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PHConditionBase; }
namespace miHoYo::HYG::Entities { class PHTransitionConfig; }

#define B8A57B84BD6091AB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8A73FE0)
#define B8A57B84BD6091AB_F848C3A10382DDA6_OFFSET UNITYSDK_OFFSET(0x8A74320)
#define B8A57B84BD6091AB_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8A74180)
#define B8A57B84BD6091AB__CTOR_OFFSET UNITYSDK_OFFSET(0x8A73DB0)

inline static constexpr unsigned int B8A57B84BD6091AB_TypeDefinitionIndex = 20329;

class B8A57B84BD6091AB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::PHConditionBase*>* E8EDBBFE91E7FB60; // 0x10
	::System::String* B64AE27FF516A4E4; // 0x18
	::System::String* EE214312C7336A17; // 0x20

	::System::Void _ctor(::E6927DBDA6C47D44* E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::PHTransitionConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::E6927DBDA6C47D44*, ::miHoYo::HYG::Entities::PHTransitionConfig*))((::PBYTE)hIl2Cpp + B8A57B84BD6091AB__CTOR_OFFSET))(this, E4A1E691C4AF0F81, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B8A57B84BD6091AB_F00CF66FC58DE2E8_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void FA2D59EEBF9B84D4(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B8A57B84BD6091AB_FA2D59EEBF9B84D4_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Boolean F848C3A10382DDA6(::BBB076EF064BF502* EFF8DE3240CAF48C)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBB076EF064BF502*))((::PBYTE)hIl2Cpp + B8A57B84BD6091AB_F848C3A10382DDA6_OFFSET))(this, EFF8DE3240CAF48C);
	}
};
