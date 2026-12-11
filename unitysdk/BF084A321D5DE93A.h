#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class BindingPointTool; }

#define BF084A321D5DE93A_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x87295A0)
#define BF084A321D5DE93A_BF979A4A730E1BF2_2_OFFSET UNITYSDK_OFFSET(0x87295B0)
#define BF084A321D5DE93A_BF979A4A730E1BF2_OFFSET UNITYSDK_OFFSET(0x8729440)
#define BF084A321D5DE93A_E30AE107199449CA_OFFSET UNITYSDK_OFFSET(0x8729370)
#define BF084A321D5DE93A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8729390)
#define BF084A321D5DE93A__CTOR_OFFSET UNITYSDK_OFFSET(0x8729380)

inline static constexpr unsigned int BF084A321D5DE93A_TypeDefinitionIndex = 19154;

class BF084A321D5DE93A : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::Il2CppArray<::miHoYo::HYG::BindingPointTool*>* AC952F3CDA5D04BD; // 0x58
	::UnityEngine::GameObject* B36AA59EF100E0C3; // 0x60
	::miHoYo::HYG::BindingPointTool* A1A40A95D1346165; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF084A321D5DE93A__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* E30AE107199449CA()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF084A321D5DE93A_E30AE107199449CA_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF084A321D5DE93A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean BF979A4A730E1BF2(::System::Type* F18CCB39F719DBF3, ::System::Object* AF861BD530DB4C30, ::UnityEngine::GameObject*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Object*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + BF084A321D5DE93A_BF979A4A730E1BF2_OFFSET))(this, F18CCB39F719DBF3, AF861BD530DB4C30, A729875DF9D84702);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF084A321D5DE93A_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean BF979A4A730E1BF2_2(::System::String* EEE319FC48EB4EDC, ::UnityEngine::GameObject*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + BF084A321D5DE93A_BF979A4A730E1BF2_2_OFFSET))(this, EEE319FC48EB4EDC, A729875DF9D84702);
	}
};
