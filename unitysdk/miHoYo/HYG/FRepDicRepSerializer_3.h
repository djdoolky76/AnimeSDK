#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class FRepDicRepSerializer_3; }
namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }
namespace miHoYo::HYG { template <typename T> class RepSerializer_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FRepDicRepSerializer_3_TypeDefinitionIndex = 34246;

	template <typename T1, typename T2, typename T3>
	class FRepDicRepSerializer_3
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Type*>, ::miHoYo::HYG::FRepDicRepSerializer_3<T1, T2, T3>*>** StaticGet_s_custom()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Type*>, ::miHoYo::HYG::FRepDicRepSerializer_3<T1, T2, T3>*>**)Il2CppClass::FromTypeDefinitionIndex(FRepDicRepSerializer_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _keyTag; // 0x0
		::System::Int32 _eleTag; // 0x0
		::miHoYo::HYG::DicKeyWriter_1<T1>* _writeKey; // 0x0
		::miHoYo::HYG::DicKeyReader_1<T1>* _readKey; // 0x0
		::miHoYo::HYG::RepSerializer_1<T2>* _eleSer; // 0x0
	};
}
