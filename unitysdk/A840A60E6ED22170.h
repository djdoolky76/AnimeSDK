#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A6A5E571A1E9A66E;
namespace System::IO { class MemoryStream; }
namespace miHoYo::HYG { class CppRepData; }
namespace miHoYo::HYG { class CppRepDataObject; }

#define A840A60E6ED22170_E98D5D3DFCCE7368_1_OFFSET UNITYSDK_OFFSET(0x8E0F590)
#define A840A60E6ED22170_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8E0F470)

inline static constexpr unsigned int A840A60E6ED22170_TypeDefinitionIndex = 21401;

class A840A60E6ED22170 : public ::System::Object
{
public:
	static ::miHoYo::HYG::CppRepData* E98D5D3DFCCE7368(::miHoYo::HYG::CppRepDataObject* E6305A864FEE47A4, ::A6A5E571A1E9A66E* B3A520062982CAA4)
	{
		return ((::miHoYo::HYG::CppRepData*(*)(::miHoYo::HYG::CppRepDataObject*, ::A6A5E571A1E9A66E*))((::PBYTE)hIl2Cpp + A840A60E6ED22170_E98D5D3DFCCE7368_OFFSET))(E6305A864FEE47A4, B3A520062982CAA4);
	}

	static ::miHoYo::HYG::CppRepData* E98D5D3DFCCE7368_1(::miHoYo::HYG::CppRepDataObject* E6305A864FEE47A4, ::System::IO::MemoryStream* EB30153A0677D6FC)
	{
		return ((::miHoYo::HYG::CppRepData*(*)(::miHoYo::HYG::CppRepDataObject*, ::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + A840A60E6ED22170_E98D5D3DFCCE7368_1_OFFSET))(E6305A864FEE47A4, EB30153A0677D6FC);
	}
};
