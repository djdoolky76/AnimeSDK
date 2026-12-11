#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LenDicRepSerializer_2_TypeDefinitionIndex = 38124;

	template <typename T1, typename T2>
	class LenDicRepSerializer_2
	{
	public:
		::System::Int32 _keyTag; // 0x0
		::miHoYo::HYG::DicKeyWriter_1<T1>* _writeKey; // 0x0
		::miHoYo::HYG::DicKeyReader_1<T1>* _readKey; // 0x0
	};
}
