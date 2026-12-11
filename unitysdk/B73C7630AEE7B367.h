#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/FD9BFB33736BB40D.h"
#include "unitysdk/UnityEngine/Ray.h"

class A7EEA6181762B52D;
class B43F84C2463857F6;
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define B73C7630AEE7B367_A5E28C8701EB4BD8_OFFSET UNITYSDK_OFFSET(0xA806A70)
#define B73C7630AEE7B367_AD38312203331096_OFFSET UNITYSDK_OFFSET(0xA806840)
#define B73C7630AEE7B367_B0E998A527FCA4FE_OFFSET UNITYSDK_OFFSET(0xA805C70)
#define B73C7630AEE7B367_B65C0E6FC357FC12_OFFSET UNITYSDK_OFFSET(0xA8064D0)
#define B73C7630AEE7B367_BAA0D6F7850630D4_OFFSET UNITYSDK_OFFSET(0xA806230)
#define B73C7630AEE7B367_BC2DBED510261F6C_OFFSET UNITYSDK_OFFSET(0xA806080)
#define B73C7630AEE7B367_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA805E00)
#define B73C7630AEE7B367_EE3C8466074A62EB_OFFSET UNITYSDK_OFFSET(0xA805F70)
#define B73C7630AEE7B367_EE3D67E51A5BFB09_OFFSET UNITYSDK_OFFSET(0xA806420)
#define B73C7630AEE7B367_F50DD6034D9F3E35_OFFSET UNITYSDK_OFFSET(0xA806400)
#define B73C7630AEE7B367_FA680F7704963657_OFFSET UNITYSDK_OFFSET(0xA8064E0)
#define B73C7630AEE7B367_FB3803D50784F777_OFFSET UNITYSDK_OFFSET(0xA806BA0)
#define B73C7630AEE7B367_FC13944EAA67DB72_OFFSET UNITYSDK_OFFSET(0xA805C80)
#define B73C7630AEE7B367__CCTOR_OFFSET UNITYSDK_OFFSET(0xA806A10)
#define B73C7630AEE7B367__CTOR_OFFSET UNITYSDK_OFFSET(0xA8063F0)

inline static constexpr unsigned int B73C7630AEE7B367_TypeDefinitionIndex = 3057;

class B73C7630AEE7B367 : public ::System::Object
{
public:
	static ::A7EEA6181762B52D** StaticGet_A5ED62131226935D()
	{
		return (::A7EEA6181762B52D**)Il2CppClass::FromTypeDefinitionIndex(B73C7630AEE7B367_TypeDefinitionIndex)->GetStaticField(0xA968, 2);
	}
	static ::UnityEngine::Color* StaticGet_FF70D838379514D6()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(B73C7630AEE7B367_TypeDefinitionIndex)->GetStaticField(0x770C, 1);
	}
	static ::UnityEngine::Color* StaticGet_A31673DDDA2ABC46()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(B73C7630AEE7B367_TypeDefinitionIndex)->GetStaticField(0x771C, 1);
	}
	::B43F84C2463857F6* EA5348818D7D583F; // 0x10
	::UnityEngine::Material* BA3AB242211A49A4; // 0x18
	::miHoYo::HYG::UGC::Region::Region* E33162CC61518B92; // 0x20
	::System::Nullable_1<::UnityEngine::Vector2Int> AFA3A213AD186A81; // 0x28
	::System::Byte _padding0[0x4];
	::System::Boolean A605F826CA34584E; // 0x34
	::System::Boolean F7EFD83713190187; // 0x35
	::System::Byte _padding1[0x2];
	::System::Nullable_1<::miHoYo::HYG::UGC::Region::RegionId> E9EB8AFE4A84287D; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B73C7630AEE7B367__CCTOR_OFFSET))();
	}

	::System::Boolean B0E998A527FCA4FE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_B0E998A527FCA4FE_OFFSET))(this);
	}

	::System::Nullable_1<::FD9BFB33736BB40D> FC13944EAA67DB72()
	{
		return ((::System::Nullable_1<::FD9BFB33736BB40D>(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_FC13944EAA67DB72_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void BC2DBED510261F6C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_BC2DBED510261F6C_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector2Int> F50DD6034D9F3E35()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_F50DD6034D9F3E35_OFFSET))(this);
	}

	::System::Void EE3D67E51A5BFB09()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_EE3D67E51A5BFB09_OFFSET))(this);
	}

	::System::Void B65C0E6FC357FC12(::System::Nullable_1<::UnityEngine::Vector2Int> E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_B65C0E6FC357FC12_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Material* BAA0D6F7850630D4()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_BAA0D6F7850630D4_OFFSET))(this);
	}

	::System::Void FA680F7704963657(::UnityEngine::Ray A7F141E2602B4000, ::FD9BFB33736BB40D E2EE87E61FAC0B75)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Ray, ::FD9BFB33736BB40D))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_FA680F7704963657_OFFSET))(this, A7F141E2602B4000, E2EE87E61FAC0B75);
	}

	::System::Void EE3C8466074A62EB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_EE3C8466074A62EB_OFFSET))(this);
	}

	::System::Void AD38312203331096(::System::Boolean B6958CDAF806BD87)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_AD38312203331096_OFFSET))(this, B6958CDAF806BD87);
	}

	::B43F84C2463857F6* A5E28C8701EB4BD8()
	{
		return ((::B43F84C2463857F6*(*)(::PVOID))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_A5E28C8701EB4BD8_OFFSET))(this);
	}

	::System::Void FB3803D50784F777(::FD9BFB33736BB40D AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D))((::PBYTE)hIl2Cpp + B73C7630AEE7B367_FB3803D50784F777_OFFSET))(this, AB86B43DFE29D347);
	}
};
