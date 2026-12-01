#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ImgTextParserBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_IMGTEXTPARSERBASE_HGEHOALHEHA_MKMACMOAIPN_OFFSET UNITYSDK_OFFSET(0x15301D50)
#define MOLEMOLE_IMGTEXTPARSERBASE_HGEHOALHEHA__CTOR_OFFSET UNITYSDK_OFFSET(0x15301D40)

namespace MoleMole
{
	inline static constexpr unsigned int ImgTextParserBase_HGEHOALHEHA_TypeDefinitionIndex = 51035;

	class ImgTextParserBase_HGEHOALHEHA : public ::System::Object
	{
	public:
		::MoleMole::ImgTextParserBase* FNBOEMNMCMG; // 0x10
		::System::Func_1<::System::String*>* LHIIPOCBFOC; // 0x18
		::System::Boolean PLLKPHJAIAN; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_HGEHOALHEHA__CTOR_OFFSET))(this);
		}

		::System::String* MKMACMOAIPN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTPARSERBASE_HGEHOALHEHA_MKMACMOAIPN_OFFSET))(this);
		}
	};
}
