#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAPBDJHOJBD.h"
#include "unitysdk/System/Object.h"

class FIBOCMFKCGI;
class JIPOKGAFNAO;
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HJPJPEEMHAI_CPFGEIIJNKP_BKJPJIMDMBL_OFFSET UNITYSDK_OFFSET(0x16974210)
#define HJPJPEEMHAI_CPFGEIIJNKP_MJNICMELEHL_OFFSET UNITYSDK_OFFSET(0x16974310)
#define HJPJPEEMHAI_CPFGEIIJNKP__CTOR_OFFSET UNITYSDK_OFFSET(0x16974200)

inline static constexpr unsigned int HJPJPEEMHAI_CPFGEIIJNKP_TypeDefinitionIndex = 57948;

class HJPJPEEMHAI_CPFGEIIJNKP : public ::System::Object
{
public:
	::JIPOKGAFNAO* MHHECCPBKIE; // 0x10
	::System::Func_2<::System::EventArgs*, ::System::Boolean>* NPEFLCBKFDP; // 0x18
	::FIBOCMFKCGI* LNMBAIJKBAJ; // 0x20
	::FAPBDJHOJBD EEAIDMLFMIM; // 0x28
	::System::Boolean ABKPOMOIOMJ; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 IJGAHEOLJOI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CPFGEIIJNKP__CTOR_OFFSET))(this);
	}

	::System::Void BKJPJIMDMBL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CPFGEIIJNKP_BKJPJIMDMBL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJNICMELEHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJPEEMHAI_CPFGEIIJNKP_MJNICMELEHL_OFFSET))(this);
	}
};
