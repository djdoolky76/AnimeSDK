#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKEGKMONEMF;

#define CGPKHNOBOJF_FIEGEMKEDLH_OFFSET UNITYSDK_OFFSET(0x12C28F80)
#define CGPKHNOBOJF_HPLMOKICGBL_OFFSET UNITYSDK_OFFSET(0x12C289B0)
#define CGPKHNOBOJF_JDLEDIMFNMH_OFFSET UNITYSDK_OFFSET(0x12C28970)
#define CGPKHNOBOJF_MPOLBCDGLFM_OFFSET UNITYSDK_OFFSET(0x12C28D30)

inline static constexpr unsigned int CGPKHNOBOJF_TypeDefinitionIndex = 73185;

class CGPKHNOBOJF : public ::System::Object
{
public:
	static ::System::Boolean JDLEDIMFNMH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CGPKHNOBOJF_JDLEDIMFNMH_OFFSET))();
	}

	static ::System::Void HPLMOKICGBL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGPKHNOBOJF_HPLMOKICGBL_OFFSET))();
	}

	static ::System::Void MPOLBCDGLFM(::System::Int32 OCALJOFKOIG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CGPKHNOBOJF_MPOLBCDGLFM_OFFSET))(OCALJOFKOIG);
	}

	static ::System::Int32 FIEGEMKEDLH(::DKEGKMONEMF* DPKPGLFEFBN)
	{
		return ((::System::Int32(*)(::DKEGKMONEMF*))((::PBYTE)hIl2Cpp + CGPKHNOBOJF_FIEGEMKEDLH_OFFSET))(DPKPGLFEFBN);
	}
};
