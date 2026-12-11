#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/miHoYo/HYG/DebugTool/ATLDebugRecord.h"
#include "unitysdk/miHoYo/HYG/DebugTool/ATLDebugRecordType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

class F764D4DF4842F0BF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }

#define FE360401FD3A9625_A008D5BD5C0B3835_OFFSET UNITYSDK_OFFSET(0x88D58B0)
#define FE360401FD3A9625_A1435E886CFBAB07_OFFSET UNITYSDK_OFFSET(0x88D48F0)
#define FE360401FD3A9625_A3528F189CFAE61E_OFFSET UNITYSDK_OFFSET(0x88D49A0)
#define FE360401FD3A9625_A3623F58C65C3597_OFFSET UNITYSDK_OFFSET(0x88D5A30)
#define FE360401FD3A9625_A3DC3EB5D219897E_OFFSET UNITYSDK_OFFSET(0x88D49B0)
#define FE360401FD3A9625_A67856E6A4BCF3ED_OFFSET UNITYSDK_OFFSET(0x88D58A0)
#define FE360401FD3A9625_AB4C99A8805443BC_OFFSET UNITYSDK_OFFSET(0x88D4750)
#define FE360401FD3A9625_AE22534A98867E3A_OFFSET UNITYSDK_OFFSET(0x88D43E0)
#define FE360401FD3A9625_AEA7F744743B5AA6_OFFSET UNITYSDK_OFFSET(0x88D54A0)
#define FE360401FD3A9625_B2418474B90F8458_OFFSET UNITYSDK_OFFSET(0x88D5890)
#define FE360401FD3A9625_B6199996AF0E8885_OFFSET UNITYSDK_OFFSET(0x88D4770)
#define FE360401FD3A9625_B8247D6F41A30EF2_OFFSET UNITYSDK_OFFSET(0x88D5390)
#define FE360401FD3A9625_BF83990259020875_OFFSET UNITYSDK_OFFSET(0x88D5250)
#define FE360401FD3A9625_E4926F7A8F7FFA3E_OFFSET UNITYSDK_OFFSET(0x88D4260)
#define FE360401FD3A9625_E7D69F6735C2EA5C_OFFSET UNITYSDK_OFFSET(0x88D57C0)
#define FE360401FD3A9625_EB57DDA3E931FAF4_OFFSET UNITYSDK_OFFSET(0x88D5B00)
#define FE360401FD3A9625_EE4D5B9F9E692746_OFFSET UNITYSDK_OFFSET(0x88D4B40)
#define FE360401FD3A9625_F018B50CC3D9795E_OFFSET UNITYSDK_OFFSET(0x88D4250)
#define FE360401FD3A9625_FE0C51B45643B96A_OFFSET UNITYSDK_OFFSET(0x88D4900)
#define FE360401FD3A9625__CTOR_OFFSET UNITYSDK_OFFSET(0x88D4910)

inline static constexpr unsigned int FE360401FD3A9625_TypeDefinitionIndex = 19601;

class FE360401FD3A9625 : public ::System::Object
{
public:
	static ::System::Reflection::FieldInfo** StaticGet_BE065CB5F808A6DA()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(FE360401FD3A9625_TypeDefinitionIndex)->GetStaticField(0x6868, 2);
	}
	// static const ::System::Int32 F253D984E9F65A21 = 0x7D0; // 0x0
	// static const ::System::String* E14D2A6D5FC67F80; // 0x0
	::F764D4DF4842F0BF* E8107BFFE88235DC; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::DebugTool::ATLDebugRecord>* E12E4A3FF780B63F; // 0x18
	::System::String* B2927018D4F5FCFF; // 0x20
	::System::String* B57781E07A229CE4; // 0x28
	::System::Int32 BA11B39FE3B3F4D8; // 0x30
	::System::Int32 F0809997FE3C51D6; // 0x34
	::System::Boolean F8B16F43EF66188C; // 0x38
	::System::Boolean AFD8B40BB6ABB165; // 0x39
	::System::Byte _padding0[0x6];
	::miHoYo::HYG::Entities::Entity A04E5153157A65D6; // 0x40

	::System::Void _ctor(::System::Int32 FBA03870FFDCE635)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FE360401FD3A9625__CTOR_OFFSET))(this, FBA03870FFDCE635);
	}

	::System::Boolean F018B50CC3D9795E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_F018B50CC3D9795E_OFFSET))(this);
	}

	::System::Void E4926F7A8F7FFA3E(::System::String* FB8DE5CB89BC8E69, ::System::String* BA2C430D59C9106B, ::UnityEngine::LogType EDFF36B87DA73E2D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + FE360401FD3A9625_E4926F7A8F7FFA3E_OFFSET))(this, FB8DE5CB89BC8E69, BA2C430D59C9106B, EDFF36B87DA73E2D);
	}

	::System::Int32 AB4C99A8805443BC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_AB4C99A8805443BC_OFFSET))(this);
	}

	::System::Void B6199996AF0E8885(::miHoYo::HYG::Entities::ATLStateInfo F073FC1431E23694)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + FE360401FD3A9625_B6199996AF0E8885_OFFSET))(this, F073FC1431E23694);
	}

	::System::Void A1435E886CFBAB07(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A1435E886CFBAB07_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FE0C51B45643B96A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_FE0C51B45643B96A_OFFSET))(this);
	}

	::System::Void A3528F189CFAE61E(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A3528F189CFAE61E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A3DC3EB5D219897E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A3DC3EB5D219897E_OFFSET))(this);
	}

	::System::String* EE4D5B9F9E692746()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_EE4D5B9F9E692746_OFFSET))(this);
	}

	::System::Void B8247D6F41A30EF2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_B8247D6F41A30EF2_OFFSET))(this);
	}

	::System::Void AE22534A98867E3A(::miHoYo::HYG::DebugTool::ATLDebugRecordType F001312809ED3B48, ::System::String* F4332CE61B24CE2F, ::System::String* EE7BAD7D08F5004D, ::System::String* BA2C430D59C9106B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DebugTool::ATLDebugRecordType, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FE360401FD3A9625_AE22534A98867E3A_OFFSET))(this, F001312809ED3B48, F4332CE61B24CE2F, EE7BAD7D08F5004D, BA2C430D59C9106B);
	}

	::System::Void E7D69F6735C2EA5C(::System::String* F4332CE61B24CE2F, ::System::String* BF445809B5AC0E38)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FE360401FD3A9625_E7D69F6735C2EA5C_OFFSET))(this, F4332CE61B24CE2F, BF445809B5AC0E38);
	}

	::System::Int32 B2418474B90F8458()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_B2418474B90F8458_OFFSET))(this);
	}

	::System::Void AEA7F744743B5AA6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_AEA7F744743B5AA6_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DebugTool::ATLDebugRecord>* A67856E6A4BCF3ED()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DebugTool::ATLDebugRecord>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A67856E6A4BCF3ED_OFFSET))(this);
	}

	::System::Void A008D5BD5C0B3835(::miHoYo::HYG::Entities::ATLStateInfo F073FC1431E23694)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A008D5BD5C0B3835_OFFSET))(this, F073FC1431E23694);
	}

	static ::System::String* BF83990259020875(::System::String* B672955B96487E21)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FE360401FD3A9625_BF83990259020875_OFFSET))(B672955B96487E21);
	}

	::System::Void A3623F58C65C3597()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE360401FD3A9625_A3623F58C65C3597_OFFSET))(this);
	}

	::System::Void EB57DDA3E931FAF4(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FE360401FD3A9625_EB57DDA3E931FAF4_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
