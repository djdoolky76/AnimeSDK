#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class CppRepData; }
namespace miHoYo::HYG { class CppRepDataKeyable; }

#define EE6FA782CF828401_A96CE78867DAEE3A_OFFSET UNITYSDK_OFFSET(0x85EAC60)
#define EE6FA782CF828401_ABC591E9DA91C674_OFFSET UNITYSDK_OFFSET(0x85E9DA0)
#define EE6FA782CF828401_E3AFC8987763006D_OFFSET UNITYSDK_OFFSET(0x85EAAC0)
#define EE6FA782CF828401_ECE0A84D291CD38F_OFFSET UNITYSDK_OFFSET(0x85EA5E0)

inline static constexpr unsigned int EE6FA782CF828401_TypeDefinitionIndex = 185;

class EE6FA782CF828401 : public ::System::Object
{
public:
	static ::System::Void ABC591E9DA91C674(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::miHoYo::HYG::CppRepData* B689296A1EA608B3, ::System::Int32 E3BFEC822C6B4AC6, ::System::Int32 B30C745A59497340)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::miHoYo::HYG::CppRepData*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EE6FA782CF828401_ABC591E9DA91C674_OFFSET))(F6B9AE4BB8478CD7, B689296A1EA608B3, E3BFEC822C6B4AC6, B30C745A59497340);
	}

	static ::System::String* A96CE78867DAEE3A(::miHoYo::HYG::CppRepData* B689296A1EA608B3, ::System::Int32 B30C745A59497340)
	{
		return ((::System::String*(*)(::miHoYo::HYG::CppRepData*, ::System::Int32))((::PBYTE)hIl2Cpp + EE6FA782CF828401_A96CE78867DAEE3A_OFFSET))(B689296A1EA608B3, B30C745A59497340);
	}

	static ::System::String* ECE0A84D291CD38F(::miHoYo::HYG::CppRepData* B689296A1EA608B3)
	{
		return ((::System::String*(*)(::miHoYo::HYG::CppRepData*))((::PBYTE)hIl2Cpp + EE6FA782CF828401_ECE0A84D291CD38F_OFFSET))(B689296A1EA608B3);
	}

	static ::System::Void E3AFC8987763006D(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::miHoYo::HYG::CppRepDataKeyable* A4976DFCF4542F84, ::miHoYo::HYG::CppRepData* E195662459BB85EA, ::System::Int32 E3BFEC822C6B4AC6, ::System::Int32 B30C745A59497340)
	{
		return ((::System::Void(*)(::System::Text::StringBuilder*, ::miHoYo::HYG::CppRepDataKeyable*, ::miHoYo::HYG::CppRepData*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EE6FA782CF828401_E3AFC8987763006D_OFFSET))(F6B9AE4BB8478CD7, A4976DFCF4542F84, E195662459BB85EA, E3BFEC822C6B4AC6, B30C745A59497340);
	}
};
