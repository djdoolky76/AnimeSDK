#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class B5BC5960FD0E048B;
namespace Proto { class EntityData; }

#define B402CA906BDC80B9_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xD4719C0)
#define B402CA906BDC80B9_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD470F90)
#define B402CA906BDC80B9_A4386771EAF1053C_OFFSET UNITYSDK_OFFSET(0xD470FB0)
#define B402CA906BDC80B9_A49AA3178E4981C6_1_OFFSET UNITYSDK_OFFSET(0xD471B00)
#define B402CA906BDC80B9_A49AA3178E4981C6_OFFSET UNITYSDK_OFFSET(0xD4719D0)
#define B402CA906BDC80B9_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xD471470)
#define B402CA906BDC80B9_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD471510)
#define B402CA906BDC80B9_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xD471F80)
#define B402CA906BDC80B9_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xD471EC0)
#define B402CA906BDC80B9_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xD4715E0)
#define B402CA906BDC80B9_EED80F9CDA1FC56D_OFFSET UNITYSDK_OFFSET(0xD471690)
#define B402CA906BDC80B9_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD471520)
#define B402CA906BDC80B9_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xD471C60)
#define B402CA906BDC80B9_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD4713B0)
#define B402CA906BDC80B9__CTOR_OFFSET UNITYSDK_OFFSET(0xD470FA0)

inline static constexpr unsigned int B402CA906BDC80B9_TypeDefinitionIndex = 18574;

class B402CA906BDC80B9 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Byte BDDACB218B8D41DD; // 0x58
	::System::Boolean A3D3E644B10B56AB; // 0x59
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector2Int A3538B1CB65F9207; // 0x5C
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper FE7327E14CBA15CE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void A4386771EAF1053C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A4386771EAF1053C_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void EED80F9CDA1FC56D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_EED80F9CDA1FC56D_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A1870854C490F41B_OFFSET))(this);
	}

	static ::System::Boolean A49AA3178E4981C6(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper FF30E42F1649C709, ::UnityEngine::Vector2Int A3430FE8F218D3B3, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper A39DEAF995792E0B, ::UnityEngine::Vector2Int A71C43D2812B09BC)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A49AA3178E4981C6_OFFSET))(FF30E42F1649C709, A3430FE8F218D3B3, A39DEAF995792E0B, A71C43D2812B09BC);
	}

	static ::System::Boolean A49AA3178E4981C6_1(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper FF30E42F1649C709, ::UnityEngine::Vector2Int A3430FE8F218D3B3, ::Proto::EntityData* FC5831B543B58CA7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_A49AA3178E4981C6_1_OFFSET))(FF30E42F1649C709, A3430FE8F218D3B3, FC5831B543B58CA7);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B402CA906BDC80B9_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}
};
