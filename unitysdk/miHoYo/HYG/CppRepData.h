#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A6A5E571A1E9A66E;
namespace System::IO { class MemoryStream; }

#define MIHOYO_HYG_CPPREPDATA_MERGEDELTAINLINE_1_OFFSET UNITYSDK_OFFSET(0xD4EEF30)
#define MIHOYO_HYG_CPPREPDATA_MERGEDELTAINLINE_OFFSET UNITYSDK_OFFSET(0xD4EED60)
#define MIHOYO_HYG_CPPREPDATA_MERGEDELTA_1_OFFSET UNITYSDK_OFFSET(0xD4EEE50)
#define MIHOYO_HYG_CPPREPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4EEE40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CppRepData_TypeDefinitionIndex = 18869;

	class CppRepData : public ::System::Object
	{
	public:
		::System::Int32 tag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CPPREPDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::CppRepData* MergeDeltaInline(::A6A5E571A1E9A66E* B3A520062982CAA4, ::System::Byte& EAF8AEB86F0E9464, ::System::Int32& B968EA81E1463445)
		{
			return ((::miHoYo::HYG::CppRepData*(*)(::PVOID, ::A6A5E571A1E9A66E*, ::System::Byte&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CPPREPDATA_MERGEDELTAINLINE_OFFSET))(this, B3A520062982CAA4, EAF8AEB86F0E9464, B968EA81E1463445);
		}

		::miHoYo::HYG::CppRepData* MergeDelta_1(::A6A5E571A1E9A66E* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::CppRepData*(*)(::PVOID, ::A6A5E571A1E9A66E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CPPREPDATA_MERGEDELTA_1_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::CppRepData* MergeDeltaInline_1(::System::IO::MemoryStream* EB30153A0677D6FC, ::System::Byte& EAF8AEB86F0E9464, ::System::Int32& B968EA81E1463445)
		{
			return ((::miHoYo::HYG::CppRepData*(*)(::PVOID, ::System::IO::MemoryStream*, ::System::Byte&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CPPREPDATA_MERGEDELTAINLINE_1_OFFSET))(this, EB30153A0677D6FC, EAF8AEB86F0E9464, B968EA81E1463445);
		}
	};
}
