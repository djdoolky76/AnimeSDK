#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartCategory.h"
#include "unitysdk/miHoYo/HYG/Entities/MDBClothType.h"

namespace System { class String; }

#define FE61ECBFAB8CC825_A444A1543A61739E_OFFSET UNITYSDK_OFFSET(0xC43C630)
#define FE61ECBFAB8CC825_B65AFD5F986BAABB_OFFSET UNITYSDK_OFFSET(0xC43C480)

inline static constexpr unsigned int FE61ECBFAB8CC825_TypeDefinitionIndex = 12931;

class FE61ECBFAB8CC825 : public ::System::Object
{
public:
	static ::miHoYo::HYG::Cutscene::MdbPartCategory B65AFD5F986BAABB(::System::String* B6716F6EDD10CD38)
	{
		return ((::miHoYo::HYG::Cutscene::MdbPartCategory(*)(::System::String*))((::PBYTE)hIl2Cpp + FE61ECBFAB8CC825_B65AFD5F986BAABB_OFFSET))(B6716F6EDD10CD38);
	}

	static ::miHoYo::HYG::Cutscene::MdbPartCategory A444A1543A61739E(::miHoYo::HYG::Entities::MDBClothType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::Cutscene::MdbPartCategory(*)(::miHoYo::HYG::Entities::MDBClothType))((::PBYTE)hIl2Cpp + FE61ECBFAB8CC825_A444A1543A61739E_OFFSET))(F001312809ED3B48);
	}
};
