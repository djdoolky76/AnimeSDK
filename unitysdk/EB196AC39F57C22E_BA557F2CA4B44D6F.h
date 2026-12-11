#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define EB196AC39F57C22E_BA557F2CA4B44D6F_EBC192965E62C303_OFFSET UNITYSDK_OFFSET(0xB2AC990)
#define EB196AC39F57C22E_BA557F2CA4B44D6F__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A9E50)

inline static constexpr unsigned int EB196AC39F57C22E_BA557F2CA4B44D6F_TypeDefinitionIndex = 6944;

class EB196AC39F57C22E_BA557F2CA4B44D6F : public ::System::Object
{
public:
	::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354; // 0x10
	::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_BA557F2CA4B44D6F__CTOR_OFFSET))(this);
	}

	::System::Void EBC192965E62C303()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_BA557F2CA4B44D6F_EBC192965E62C303_OFFSET))(this);
	}
};
