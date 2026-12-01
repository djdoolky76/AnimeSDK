#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPFDCOIOIKP;
class MMOPEGONCLP;
class NPMDJLIFFLE;
namespace UnityEngine { class Transform; }

#define JPFBHDABCOL_KAEBJNPANOD_OFFSET UNITYSDK_OFFSET(0x18F2A880)
#define JPFBHDABCOL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18F2A7C0)
#define JPFBHDABCOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2A7B0)

inline static constexpr unsigned int JPFBHDABCOL_TypeDefinitionIndex = 87538;

class JPFBHDABCOL : public ::System::Object
{
public:
	::KPFDCOIOIKP* BEBADEMBGME; // 0x10
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x18
	::UnityEngine::Transform* LNCFIFNJJKI; // 0x20
	::MMOPEGONCLP* JLIMGOKDFOK; // 0x28
	::System::Int32 MHLHHANMMNM; // 0x30
	::UnityEngine::Vector3 PABEGLDDPPL; // 0x34
	::System::Boolean DADHCDMIKGC; // 0x40
	::System::Boolean OKFJFPICAJE; // 0x41
	::System::Boolean JDPBFCGHGIM; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 OAHALOMLLFF; // 0x44
	::System::Int32 MDOFOIDLCBM; // 0x48
	::System::UInt32 HJCGMCBJIIM; // 0x4C
	::System::UInt32 CMBAGBCJKAH; // 0x50
	::UnityEngine::Vector3 CHFBKCPMBBD; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFBHDABCOL__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFBHDABCOL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KAEBJNPANOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFBHDABCOL_KAEBJNPANOD_OFFSET))(this);
	}
};
