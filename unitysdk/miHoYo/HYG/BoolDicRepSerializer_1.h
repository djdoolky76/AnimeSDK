#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BoolDicRepSerializer_1_TypeDefinitionIndex = 35990;

	template <typename T>
	class BoolDicRepSerializer_1
	{
	public:
		::System::Int32 _keyTag; // 0x0
		::miHoYo::HYG::DicKeyWriter_1<T>* _writeKey; // 0x0
		::miHoYo::HYG::DicKeyReader_1<T>* _readKey; // 0x0
	};
}
