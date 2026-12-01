#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OGDLEPNKDCD_AJPPNMOFGNB_OFFSET UNITYSDK_OFFSET(0xFC3A2C0)
#define OGDLEPNKDCD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0xFC3A230)
#define OGDLEPNKDCD_LHEOEFFPJIG_OFFSET UNITYSDK_OFFSET(0xFC3A3C0)
#define OGDLEPNKDCD__CTOR_OFFSET UNITYSDK_OFFSET(0xFC3A5A0)

inline static constexpr unsigned int OGDLEPNKDCD_TypeDefinitionIndex = 40240;

class OGDLEPNKDCD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDLEPNKDCD__CTOR_OFFSET))(this);
	}

	::System::Boolean CHJNLPFIIMA(::System::String* EOEMIEAGEEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OGDLEPNKDCD_CHJNLPFIIMA_OFFSET))(this, EOEMIEAGEEH);
	}

	static ::System::Boolean AJPPNMOFGNB(::System::String* CLCPGNGBMCI, ::System::Int32& EFFKPFKHLOO, ::System::Int32& NNOHHBJEBKK)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + OGDLEPNKDCD_AJPPNMOFGNB_OFFSET))(CLCPGNGBMCI, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Int32 LHEOEFFPJIG()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + OGDLEPNKDCD_LHEOEFFPJIG_OFFSET))();
	}
};
