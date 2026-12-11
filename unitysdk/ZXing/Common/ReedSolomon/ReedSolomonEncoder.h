#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace ZXing::Common::ReedSolomon { class GenericGF; }
namespace ZXing::Common::ReedSolomon { class GenericGFPoly; }

#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_BUILDGENERATOR_OFFSET UNITYSDK_OFFSET(0x153E60C0)
#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153D4680)
#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x153D44F0)

namespace ZXing::Common::ReedSolomon
{
	inline static constexpr unsigned int ReedSolomonEncoder_TypeDefinitionIndex = 58692;

	class ReedSolomonEncoder : public ::System::Object
	{
	public:
		::System::Collections::Generic::IList_1<::ZXing::Common::ReedSolomon::GenericGFPoly*>* cachedGenerators; // 0x10
		::ZXing::Common::ReedSolomon::GenericGF* field; // 0x18

		::System::Void _ctor(::ZXing::Common::ReedSolomon::GenericGF* AFE21B5EA2CE9E97)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Common::ReedSolomon::GenericGF*))((::PBYTE)hIl2Cpp + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER__CTOR_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		::ZXing::Common::ReedSolomon::GenericGFPoly* buildGenerator(::System::Int32 A4730582133D7050)
		{
			return ((::ZXing::Common::ReedSolomon::GenericGFPoly*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_BUILDGENERATOR_OFFSET))(this, A4730582133D7050);
		}

		::System::Void encode(::Il2CppArray<::System::Int32>* BCC02850ACB74674, ::System::Int32 BE562174A2460FEB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_ENCODE_OFFSET))(this, BCC02850ACB74674, BE562174A2460FEB);
		}
	};
}
