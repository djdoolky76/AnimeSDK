#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define BFBB2AD8E9F8202B_E413B356ABAA99BA_OFFSET UNITYSDK_OFFSET(0xB4E8F90)
#define BFBB2AD8E9F8202B__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E8F80)

inline static constexpr unsigned int BFBB2AD8E9F8202B_TypeDefinitionIndex = 7646;

class BFBB2AD8E9F8202B : public ::System::Object
{
public:
	::miHoYo::HYG::AI::SelectSceneInfo* E16116E896AED843; // 0x10
	::Il2CppArray<::miHoYo::HYG::Consideration*>* A96B4439E52C9D1C; // 0x18
	::System::Int32 E17A35E91D899C60; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBB2AD8E9F8202B__CTOR_OFFSET))(this);
	}

	::System::Single E413B356ABAA99BA(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BFBB2AD8E9F8202B_E413B356ABAA99BA_OFFSET))(this, FACD45542242DFC4);
	}
};
