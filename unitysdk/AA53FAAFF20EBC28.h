#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A31361E991C8D372;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define AA53FAAFF20EBC28_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9F3E1D0)
#define AA53FAAFF20EBC28_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9F3E730)
#define AA53FAAFF20EBC28_B94AC20A5D88DCA8_OFFSET UNITYSDK_OFFSET(0x9F3E520)
#define AA53FAAFF20EBC28_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9F3EA40)
#define AA53FAAFF20EBC28_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9F3EA50)
#define AA53FAAFF20EBC28_BC79FD2C08EF9AEB_OFFSET UNITYSDK_OFFSET(0x9F3E680)
#define AA53FAAFF20EBC28_BDEC1E292C7C3260_OFFSET UNITYSDK_OFFSET(0x9F3E970)
#define AA53FAAFF20EBC28_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9F3E740)
#define AA53FAAFF20EBC28_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x9F3E1E0)
#define AA53FAAFF20EBC28_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9F3EB30)
#define AA53FAAFF20EBC28__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3E510)

inline static constexpr unsigned int AA53FAAFF20EBC28_TypeDefinitionIndex = 23441;

class AA53FAAFF20EBC28 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action* ED1CA40B2E6D4329; // 0x58
	::System::Func_1<::System::Boolean>* FBB44B61FFF244CC; // 0x60
	::A31361E991C8D372* BBE642633BCCD547; // 0x68
	::System::Action* ABEE5084DD21D146; // 0x70
	::UnityEngine::Vector2 AF7FDBDFA5C7B3A5; // 0x78
	::miHoYo::HYG::Entities::Entity A798C03AC38B585C; // 0x80
	::System::Boolean A92E255C9D18FF81; // 0x90
	::System::Boolean EE85CD68D8A054E1; // 0x91
	::System::Boolean AB8861BB80012CE5; // 0x92

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void B94AC20A5D88DCA8(::System::Action* E27FDB6CD710A160, ::System::Action* E59610097F3F05B4, ::System::UInt64 ABA6EDC73B55A960, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::System::Boolean E4DD826DCC1CA1C0, ::System::Func_1<::System::Boolean>* EB8FB923C684FF89)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::UInt64, ::UnityEngine::Vector3, ::System::Boolean, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_B94AC20A5D88DCA8_OFFSET))(this, E27FDB6CD710A160, E59610097F3F05B4, ABA6EDC73B55A960, F0C4195D45FF4AC5, E4DD826DCC1CA1C0, EB8FB923C684FF89);
	}

	::System::Void BC79FD2C08EF9AEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_BC79FD2C08EF9AEB_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BDEC1E292C7C3260(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_BDEC1E292C7C3260_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA53FAAFF20EBC28_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
