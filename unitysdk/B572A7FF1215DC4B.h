#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/F1EB747C25E43566.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG { class HabitatConfig; }
namespace miHoYo::HYG { class HabitatUIConfig; }

#define B572A7FF1215DC4B_E0103546E4CC41A5_OFFSET UNITYSDK_OFFSET(0x9E079A0)
#define B572A7FF1215DC4B_EBAAD0BD55786BC1_OFFSET UNITYSDK_OFFSET(0x9E07D40)
#define B572A7FF1215DC4B_FBF3E429CCAD98A7_OFFSET UNITYSDK_OFFSET(0x9E07D60)
#define B572A7FF1215DC4B__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E07950)
#define B572A7FF1215DC4B__CTOR_OFFSET UNITYSDK_OFFSET(0x9E07E80)

inline static constexpr unsigned int B572A7FF1215DC4B_TypeDefinitionIndex = 23032;

class B572A7FF1215DC4B : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_EEE8F93C8E80AB1C()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(B572A7FF1215DC4B_TypeDefinitionIndex)->GetStaticField(0x9390, 2);
	}
	static ::System::Int32* StaticGet_F6FD516C3CEC319D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B572A7FF1215DC4B_TypeDefinitionIndex)->GetStaticField(0x6D14, 1);
	}
	static ::System::UInt32* StaticGet_A5C256903BCE0FD3()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(B572A7FF1215DC4B_TypeDefinitionIndex)->GetStaticField(0x6D18, 1);
	}
	static ::System::Int32* StaticGet_B603C52A3DA90BA9()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B572A7FF1215DC4B_TypeDefinitionIndex)->GetStaticField(0x6D1C, 1);
	}
	// static const ::System::String* E38FCF85F5CAD514; // 0x0
	// static const ::System::Single FB67912A56B786F5; // 0x0
	// static const ::System::Single B924F8D4DD6D1375; // 0x0
	::miHoYo::HYG::HabitatConfig* FC5DBCD28652AF26; // 0x10
	::miHoYo::HYG::HabitatUIConfig* FB7447110C6C4EA3; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B572A7FF1215DC4B__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::miHoYo::HYG::HabitatConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatConfig*))((::PBYTE)hIl2Cpp + B572A7FF1215DC4B__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::System::Boolean E0103546E4CC41A5(::F1EB747C25E43566 EFF8DE3240CAF48C, ::UnityEngine::Material*& B81365029BF3C26C)
	{
		return ((::System::Boolean(*)(::PVOID, ::F1EB747C25E43566, ::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + B572A7FF1215DC4B_E0103546E4CC41A5_OFFSET))(this, EFF8DE3240CAF48C, B81365029BF3C26C);
	}

	::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* EBAAD0BD55786BC1()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B572A7FF1215DC4B_EBAAD0BD55786BC1_OFFSET))(this);
	}

	::miHoYo::HYG::FaceDir FBF3E429CCAD98A7(::F1EB747C25E43566 EFF8DE3240CAF48C)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::PVOID, ::F1EB747C25E43566))((::PBYTE)hIl2Cpp + B572A7FF1215DC4B_FBF3E429CCAD98A7_OFFSET))(this, EFF8DE3240CAF48C);
	}
};
